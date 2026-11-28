/*
 * XREFs of Template_phqp @ 0x1C011C1F0
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C007BC40 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0117EAC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C011B8F0 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C011E5B0 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
