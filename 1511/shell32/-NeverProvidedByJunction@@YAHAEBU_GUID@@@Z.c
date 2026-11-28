/*
 * XREFs of ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x180118C58
 * Callers:
 *     ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x180096E38 (-_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x180118AFC (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall NeverProvidedByJunction(const struct _GUID *a1)
{
  char v1; // al
  _QWORD *v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v1 = _NeverProvided(a1);
  v3 = 0;
  if ( v1 )
    return 1;
  v4 = *(_QWORD *)&IID_IPropertyStore.Data1 - *v2;
  if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *v2 )
    v4 = *(_QWORD *)IID_IPropertyStore.Data4 - v2[1];
  if ( !v4 )
    return 1;
  v6 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *v2;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *v2 )
    v6 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - v2[1];
  if ( !v6 )
    return 1;
  v7 = *(_QWORD *)&IID_IStream.Data1 - *v2;
  if ( *(_QWORD *)&IID_IStream.Data1 == *v2 )
    v7 = *(_QWORD *)IID_IStream.Data4 - v2[1];
  if ( !v7 )
    return 1;
  v8 = *(_QWORD *)&IID_ILibraryDescription.Data1 - *v2;
  if ( *(_QWORD *)&IID_ILibraryDescription.Data1 == *v2 )
    v8 = *(_QWORD *)IID_ILibraryDescription.Data4 - v2[1];
  if ( !v8 )
    return 1;
  v9 = *(_QWORD *)&IID_ISharingHandler.Data1 - *v2;
  if ( *(_QWORD *)&IID_ISharingHandler.Data1 == *v2 )
    v9 = *(_QWORD *)IID_ISharingHandler.Data4 - v2[1];
  if ( !v9 )
    return 1;
  v10 = *(_QWORD *)&IID_ILocallyCachedItem.Data1 - *v2;
  if ( *(_QWORD *)&IID_ILocallyCachedItem.Data1 == *v2 )
    v10 = *(_QWORD *)IID_ILocallyCachedItem.Data4 - v2[1];
  if ( !v10 )
    return 1;
  return v3;
}
