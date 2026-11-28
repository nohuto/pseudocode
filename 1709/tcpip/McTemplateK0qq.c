/*
 * XREFs of McTemplateK0qq @ 0x1C0122EE4
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C000FA4C (TcpUpdateFastopenKey.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00ADB30 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpInitializeAf @ 0x1C00B64F0 (TcpInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00B6570 (UdpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C0132B90 (TcpCleanupAf.c)
 *     CTcpSendCallback @ 0x1C013A30C (CTcpSendCallback.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C013A998 (CTcpTryToIncreaseCongestionWindow.c)
 *     CTcpTryToOpenDWnd @ 0x1C013AE48 (CTcpTryToOpenDWnd.c)
 *     UdpCleanupAf @ 0x1C013CD10 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C015E4D0 (EQoSpProcessPolicyChange.c)
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C021C48C (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C02439E0 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

ULONG __stdcall McTemplateK0qq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = Arg0;
  v6[2] = &v12;
  v7 = 4;
  v8 = 0;
  p_Arg1 = &Arg1;
  v10 = 4;
  v11 = 0;
  return McGenEventWriteKM(&Context->RegistrationHandle, Descriptor, Activity, 3u, (_EVENT_DATA_DESCRIPTOR *)v6);
}
