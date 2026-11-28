/*
 * XREFs of ?SHOpenControlPanelRecentView@@YAHH@Z @ 0x1802B61F0
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x1802B6B24 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 * Callees:
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

BOOL __fastcall SHOpenControlPanelRecentView(int a1)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
  pExecInfo.fMask = 67109132;
  pExecInfo.nShow = a1;
  return ShellExecuteExW(&pExecInfo);
}
