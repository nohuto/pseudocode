/*
 * XREFs of Template_pqqqb @ 0x1C01840F8
 * Callers:
 *     NdkpiGetListenerLocalAddress @ 0x1C0181BF0 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalAddress @ 0x1C0181CF0 (NdkpiGetLocalAddress.c)
 *     NdkpiGetPeerAddress @ 0x1C0181E80 (NdkpiGetPeerAddress.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C0182140 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqb(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[9]; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+78h] [rbp+1Fh]
  int v6; // [rsp+7Ch] [rbp+23h]
  __int64 v7; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v9; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v11; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v13; // [rsp+D0h] [rbp+77h] BYREF
  va_list va3; // [rsp+D0h] [rbp+77h]
  __int64 v15; // [rsp+D8h] [rbp+7Fh]
  va_list va4; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v11 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v13 = va_arg(va4, _QWORD);
  v15 = va_arg(va4, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  v6 = 0;
  va_copy((va_list)&UserData[2], va1);
  UserData[3] = 4LL;
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[8] = v15;
  v5 = v13;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &NDKPI_GET_SOCKADDR, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
