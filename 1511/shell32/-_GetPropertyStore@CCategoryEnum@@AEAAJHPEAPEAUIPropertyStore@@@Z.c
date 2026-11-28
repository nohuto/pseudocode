/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802978FC
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029749C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18029652C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x180296D14 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 */

__int64 __fastcall CCategoryEnum::_GetPropertyStore(CCategoryEnum *this, int a2, struct IPropertyStore **a3)
{
  CCategoryEntry *Ptr; // rbp
  _DWORD *v6; // rcx
  INT_PTR v7; // rdi
  __int64 v8; // rsi
  int *v9; // rcx
  int v10; // eax
  int PropertyStore; // esi
  const struct _GUID *v12; // r9
  BOOL v14[2]; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Ptr = (CCategoryEntry *)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), a2);
  if ( *((_DWORD *)this + 25) == -1 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( (int)v6 > 0 )
    {
      v7 = 0LL;
      v8 = (unsigned int)v6;
      do
      {
        v9 = (int *)*((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), v7) + 2);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        if ( v10 > *((_DWORD *)this + 25) )
          *((_DWORD *)this + 25) = v10;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
  }
  PropertyStore = CCategoryEntry::SetMaxCount(Ptr, *((_DWORD *)this + 25));
  if ( PropertyStore >= 0 )
  {
    PropertyStore = CCategoryEntry::GetPropertyStore(
                      (HDSA *)Ptr,
                      *((struct IItemStore **)this + 6),
                      *((struct IShellFolder **)this + 17),
                      v12,
                      (void **)v14);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))v14)(
                        *(_QWORD *)v14,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
  }
  return (unsigned int)PropertyStore;
}
