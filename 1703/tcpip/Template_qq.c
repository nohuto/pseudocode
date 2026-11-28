/*
 * XREFs of Template_qq @ 0x1C01225A0
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C00606BC (TcpUpdateFastopenKey.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00994E4 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpInitializeAf @ 0x1C00A5F40 (TcpInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00A5FC0 (UdpInitializeAf.c)
 *     CTcpTryToOpenDWnd @ 0x1C00BDEB8 (CTcpTryToOpenDWnd.c)
 *     TcpCleanupAf @ 0x1C012C440 (TcpCleanupAf.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C013335C (CTcpTryToIncreaseCongestionWindow.c)
 *     UdpCleanupAf @ 0x1C0135F10 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C02091DC (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C022FA20 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
