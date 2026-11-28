/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803EF7A4
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803EF620 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x1803EF718 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  int FileExplorerDefaultNavigationTarget; // eax
  WCHAR *v4; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-78h] BYREF

  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
  v4 = (WCHAR *)L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}";
  if ( FileExplorerDefaultNavigationTarget != 2 )
    v4 = pszPath;
  return SHCreateItemFromParsingName(v4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
