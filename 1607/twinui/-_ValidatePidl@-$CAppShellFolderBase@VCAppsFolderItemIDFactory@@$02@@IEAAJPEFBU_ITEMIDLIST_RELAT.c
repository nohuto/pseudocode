/*
 * XREFs of ?_ValidatePidl@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180157C64
 * Callers:
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x180157E28 (-_GetHostModeProperties@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A4784 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_ValidatePidl(__int64 a1, __int64 a2)
{
  _DWORD *DataFromIDList; // r8
  __int64 result; // rax

  DataFromIDList = (_DWORD *)CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList(a2);
  result = 0LL;
  if ( !DataFromIDList || *DataFromIDList != 3 )
    return 2147942487LL;
  return result;
}
