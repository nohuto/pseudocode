/*
 * XREFs of ?_ValidatePidl@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A5DD4
 * Callers:
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x1805A5BBC (-_GetHostModeProperties@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 *     ?_GetIdListProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A5C7C (-_GetIdListProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A5D0C (-_GetItemStringProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A5DA0 (-_IsValid@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_ValidatePidl(
        __int64 a1,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rcx
  __int64 result; // rax
  _DWORD *v4; // rcx

  v2 = CItemIDFactory<SMITEM,1514950721>::_IsValid(a2);
  result = 0LL;
  if ( v2 )
    v4 = v2 + 7;
  else
    v4 = 0LL;
  if ( !v4 || *v4 != 1 )
    return 2147942487LL;
  return result;
}
