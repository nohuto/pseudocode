/*
 * XREFs of Template_qqqqq @ 0x1C0132C54
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     IppTimerEvaluateMode @ 0x1C0049D74 (IppTimerEvaluateMode.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006528C (TcpUpdateBacklogTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00787F8 (TcpTryToIncreaseBacklogTcbSend.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008C55C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x1C008F454 (IppCreateSubInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B69A0 (IppDeleteSubInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00B8890 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00B9450 (IppCleanupSubInterfaceWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_qqqqq(_DWORD a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, char a5, char a6, ...)
{
  _QWORD UserData[12]; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v9; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  va_copy((va_list)&UserData[6], va);
  va_copy((va_list)&UserData[8], va1);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
