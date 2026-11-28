/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x18045A1C0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801BF584 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x180459CCC (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_QWORD *a1)
{
  const WCHAR *v2; // rdi
  __int64 v3; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Library_OpenLocationThread_Start);
  v2 = (const WCHAR *)a1[2];
  memset(&pExecInfo.fMask, 0, 20);
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v2;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  if ( *((_DWORD *)a1 + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)CheckSecurityZoneUrl(v2, 0x1806u, 0, (HWND)*a1, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_Library_OpenLocationThread_Stop);
  return 0LL;
}
