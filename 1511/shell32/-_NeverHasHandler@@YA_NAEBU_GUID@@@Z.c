/*
 * XREFs of ?_NeverHasHandler@@YA_NAEBU_GUID@@@Z @ 0x180118D2C
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x180118AFC (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 */

char __fastcall _NeverHasHandler(const struct _GUID *a1)
{
  char v1; // al
  _QWORD *v2; // rcx
  char v3; // dl
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v1 = _NeverProvided(a1);
  v3 = 0;
  if ( v1 )
    return 1;
  v4 = *(_QWORD *)&IID_IShellFolder.Data1 - *v2;
  if ( *(_QWORD *)&IID_IShellFolder.Data1 == *v2 )
    v4 = *(_QWORD *)IID_IShellFolder.Data4 - v2[1];
  if ( !v4 )
    return 1;
  v5 = *(_QWORD *)&IID_IShellFolder2.Data1 - *v2;
  if ( *(_QWORD *)&IID_IShellFolder2.Data1 == *v2 )
    v5 = *(_QWORD *)IID_IShellFolder2.Data4 - v2[1];
  if ( !v5 )
    return 1;
  v7 = *(_QWORD *)&IID_IShellFolder3.Data1 - *v2;
  if ( *(_QWORD *)&IID_IShellFolder3.Data1 == *v2 )
    v7 = *(_QWORD *)IID_IShellFolder3.Data4 - v2[1];
  if ( !v7 )
    return 1;
  v8 = *(_QWORD *)&IID_IObjectProvider.Data1 - *v2;
  if ( *(_QWORD *)&IID_IObjectProvider.Data1 == *v2 )
    v8 = *(_QWORD *)IID_IObjectProvider.Data4 - v2[1];
  if ( !v8 )
    return 1;
  v9 = *(_QWORD *)&IID_IPropertyBag.Data1 - *v2;
  if ( *(_QWORD *)&IID_IPropertyBag.Data1 == *v2 )
    v9 = *(_QWORD *)IID_IPropertyBag.Data4 - v2[1];
  if ( !v9 )
    return 1;
  v10 = *(_QWORD *)&IID_ICachedPrivateProfile.Data1 - *v2;
  if ( *(_QWORD *)&IID_ICachedPrivateProfile.Data1 == *v2 )
    v10 = *(_QWORD *)IID_ICachedPrivateProfile.Data4 - v2[1];
  if ( !v10 )
    return 1;
  v11 = *(_QWORD *)&IID_IFolderType.Data1 - *v2;
  if ( *(_QWORD *)&IID_IFolderType.Data1 == *v2 )
    v11 = *(_QWORD *)IID_IFolderType.Data4 - v2[1];
  if ( !v11 )
    return 1;
  v12 = *(_QWORD *)&IID_ITopViewAwareItem.Data1 - *v2;
  if ( *(_QWORD *)&IID_ITopViewAwareItem.Data1 == *v2 )
    v12 = *(_QWORD *)IID_ITopViewAwareItem.Data4 - v2[1];
  if ( !v12 )
    return 1;
  v13 = *(_QWORD *)&IID_ISearchBoxSettings.Data1 - *v2;
  if ( *(_QWORD *)&IID_ISearchBoxSettings.Data1 == *v2 )
    v13 = *(_QWORD *)IID_ISearchBoxSettings.Data4 - v2[1];
  if ( !v13 )
    return 1;
  v14 = *(_QWORD *)&IID_IContainsDeletedItems.Data1 - *v2;
  if ( *(_QWORD *)&IID_IContainsDeletedItems.Data1 == *v2 )
    v14 = *(_QWORD *)IID_IContainsDeletedItems.Data4 - v2[1];
  if ( !v14 )
    return 1;
  return v3;
}
