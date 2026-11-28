/*
 * XREFs of ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180157ED4
 * Callers:
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x180157C94 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CH.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180157FE0 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180158160 (-_IsValid@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
        DWORD a1,
        __int64 a2,
        __int64 a3,
        PWSTR *a4)
{
  __int64 IsValid; // rax
  const PROPERTYKEY *v6; // r8
  unsigned __int16 *v7; // r10
  _DWORD *v8; // rax
  HRESULT v9; // ebx
  DWORD v10; // edx
  const SERIALIZEDPROPSTORAGE *v11; // rcx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<APPITEM,1397772353>::_IsValid(a2);
  if ( IsValid )
    v8 = (_DWORD *)(IsValid + 14);
  else
    v8 = 0LL;
  if ( !v8 || *v8 != 3 )
    return (unsigned int)-2147024809;
  v9 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( v7 && *v7 >= 0x16u )
  {
    if ( *(_DWORD *)(v7 + 3) != 1397772353 || *v7 < (unsigned __int64)v7[5] + 22 )
      goto LABEL_21;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 && v7[5] )
  {
    v10 = v7[5];
    v11 = (const SERIALIZEDPROPSTORAGE *)(v7 + 11);
    goto LABEL_12;
  }
LABEL_21:
  v10 = a1;
  v11 = 0LL;
LABEL_12:
  if ( v11 )
  {
    v9 = PSGetPropertyFromPropertyStorage(v11, v10, v6, &ppropvar);
    if ( v9 >= 0 && !ppropvar.vt )
      v9 = -2147023288;
  }
  if ( v9 >= 0 )
    v9 = PropVariantToStringAlloc(&ppropvar, a4);
  PropVariantClear(&ppropvar);
  return (unsigned int)v9;
}
