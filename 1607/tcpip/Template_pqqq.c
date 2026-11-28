/*
 * XREFs of Template_pqqq @ 0x1C011C720
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     CTcpGammaTuningByEmulation @ 0x1C00C29F8 (CTcpGammaTuningByEmulation.c)
 *     TcpDeplumbWakePattern @ 0x1C011E6A0 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C011FA20 (TcpPlumbWakePattern.c)
 *     CubicEcnEchoCallback @ 0x1C0134F3C (CubicEcnEchoCallback.c)
 *     NdkpiControlCqInterruptModeration @ 0x1C018FE80 (NdkpiControlCqInterruptModeration.c)
 *     NdkpiGetListenerLocalAddress @ 0x1C0191270 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalAddress @ 0x1C0191370 (NdkpiGetLocalAddress.c)
 *     NdkpiGetLocalTokenFromMr @ 0x1C0191470 (NdkpiGetLocalTokenFromMr.c)
 *     NdkpiGetPeerAddress @ 0x1C0191500 (NdkpiGetPeerAddress.c)
 *     NdkpiGetPrivilegedMemoryRegionToken @ 0x1C0191600 (NdkpiGetPrivilegedMemoryRegionToken.c)
 *     NdkpiGetRemoteTokenFromMr @ 0x1C01916A0 (NdkpiGetRemoteTokenFromMr.c)
 *     NdkpiGetRemoteTokenFromMw @ 0x1C0191730 (NdkpiGetRemoteTokenFromMw.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C01917C0 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v7; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v9; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  va_list va3; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
