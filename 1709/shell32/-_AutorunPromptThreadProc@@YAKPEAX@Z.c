/*
 * XREFs of ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x1803C36B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 */

__int64 __fastcall _AutorunPromptThreadProc(__int64 a1)
{
  int v1; // ebx
  unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Autorun_AutorunPromptThread_Start);
  v2 = PathBuildRootW(&pszRoot, v1);
  CMountPoint::DoAutorun(v2, 4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&ShellTask_Autorun_AutorunPromptThread_Stop);
  return 0LL;
}
