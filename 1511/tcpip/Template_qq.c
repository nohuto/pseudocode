/*
 * XREFs of Template_qq @ 0x1C01274E8
 * Callers:
 *     CTcpSendCallback @ 0x1C006EC08 (CTcpSendCallback.c)
 *     TcpWsdInitialize @ 0x1C0093ADC (TcpWsdInitialize.c)
 *     TcpInitializeAf @ 0x1C00A5D40 (TcpInitializeAf.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C00B5430 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C00B7E84 (CTcpTryToOpenDWnd.c)
 *     TcpCleanupAf @ 0x1C0127A20 (TcpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C0149410 (EQoSpProcessPolicyChange.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C01E2938 (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C0209808 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qq(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, __int64 a5)
{
  int *v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  v6 = &v12;
  v7 = 4;
  v8 = 0;
  v9 = &a5;
  v10 = 4;
  v11 = 0;
  return EtwWrite(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v6);
}
