/*
 * XREFs of Template_phqp @ 0x1C012247C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0084DF0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0121530 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01249B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C012A590 (TcpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_phqp(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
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
  UserData[3] = 2LL;
  UserData[5] = 4LL;
  UserData[7] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
