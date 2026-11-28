/*
 * XREFs of OpenGroup @ 0x1804B7604
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4460 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4CE0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall OpenGroup(PCWSTR pszPath)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = ILCreateFromPathW(pszPath);
  if ( pExecInfo.lpIDList )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
