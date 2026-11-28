/*
 * XREFs of Template_xxxx @ 0x1C014DF38
 * Callers:
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009BF24 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x1C014E304 (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_xxxx(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v5; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v7; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v9; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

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
  UserData[3] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
