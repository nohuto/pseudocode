/*
 * XREFs of Template_qbq @ 0x1C0122EF0
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C0019420 (TcpTlEndpointCloseEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011EEE4 (TcpFinishDeferredPortSelection.c)
 *     TcpInspectBindEndpoint @ 0x1C012A8AC (TcpInspectBindEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, __int64 a5, char a6)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  char *v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+98h] [rbp+28h] BYREF

  v12 = a4;
  UserData[0] = &v12;
  UserData[2] = a5;
  v10 = &a6;
  v8 = a4;
  UserData[1] = 4LL;
  v9 = 0;
  v11 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
