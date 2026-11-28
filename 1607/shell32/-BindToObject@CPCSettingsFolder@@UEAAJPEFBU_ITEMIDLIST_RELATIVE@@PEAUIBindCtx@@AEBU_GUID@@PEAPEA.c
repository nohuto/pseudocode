/*
 * XREFs of ?BindToObject@CPCSettingsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180020890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::BindToObject(
        CPCSettingsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v5; // rax

  *a5 = 0LL;
  v5 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v5 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v5 )
    return 2147500034LL;
  else
    return CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList((__int64)a2, (__int64)a4, a5);
}
