/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804DD0B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804DCB64 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 *     CheckSecurityZoneUrl @ 0x180509FF8 (CheckSecurityZoneUrl.c)
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_QWORD *a1)
{
  const WCHAR *v2; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_OpenLocationThread_Start);
  v2 = (const WCHAR *)a1[2];
  memset(&pExecInfo.fMask, 0, 20);
  pExecInfo.hInstApp = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v2;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
  if ( *((_DWORD *)a1 + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)CheckSecurityZoneUrl(v2, 6150LL, 0LL, *a1, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_OpenLocationThread_Stop);
  return 0LL;
}
