/*
 * XREFs of McTemplateK0qqqqq @ 0x1C0139614
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCreateSubInterface @ 0x1C00085FC (IppCreateSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0009C60 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppTimerEvaluateMode @ 0x1C001FF14 (IppTimerEvaluateMode.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C002EA60 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C002EB78 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01664E0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0qqqqq(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, char a5, char a6, ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 4LL;
  v8 = &v18;
  v11 = 4LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 6u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
