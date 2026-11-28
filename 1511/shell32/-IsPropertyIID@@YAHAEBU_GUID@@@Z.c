/*
 * XREFs of ?IsPropertyIID@@YAHAEBU_GUID@@@Z @ 0x180241354
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPropertyIID(const struct _GUID *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx

  v1 = *(_QWORD *)&IID_IPropertySetStorage.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IPropertySetStorage.Data1 == *(_QWORD *)&a1->Data1 )
    v1 = *(_QWORD *)IID_IPropertySetStorage.Data4 - *(_QWORD *)a1->Data4;
  result = 0LL;
  if ( !v1 )
    return 1LL;
  v3 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a1->Data1 )
    v3 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a1->Data4;
  if ( !v3 )
    return 1LL;
  v4 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a1->Data1 )
    v4 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a1->Data4;
  if ( !v4 )
    return 1LL;
  v5 = *(_QWORD *)&IID_INamedPropertyStore.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_INamedPropertyStore.Data1 == *(_QWORD *)&a1->Data1 )
    v5 = *(_QWORD *)IID_INamedPropertyStore.Data4 - *(_QWORD *)a1->Data4;
  if ( !v5 )
    return 1LL;
  return result;
}
