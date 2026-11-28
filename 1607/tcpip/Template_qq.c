/*
 * XREFs of Template_qq @ 0x1C01231FC
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C0002204 (TcpUpdateFastopenKey.c)
 *     CTcpSendCallback @ 0x1C001501C (CTcpSendCallback.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C007CE40 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpWsdInitialize @ 0x1C0080564 (TcpWsdInitialize.c)
 *     TcpInitializeAf @ 0x1C00AF510 (TcpInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00AF580 (UdpInitializeAf.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C00BB2D4 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C00BF828 (CTcpTryToOpenDWnd.c)
 *     TcpCleanupAf @ 0x1C012E190 (TcpCleanupAf.c)
 *     UdpCleanupAf @ 0x1C01377E0 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C01F3A34 (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C021A7D8 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
