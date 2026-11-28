/*
 * XREFs of Template_pqbp @ 0x1C019C118
 * Callers:
 *     NdkpiCreateSharedEndpoint @ 0x1C01995E0 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiListen @ 0x1C019A7D0 (NdkpiListen.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbp(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-21h] BYREF
  int v5; // [rsp+58h] [rbp+7h]
  int v6; // [rsp+5Ch] [rbp+Bh]
  va_list v7; // [rsp+60h] [rbp+Fh]
  __int64 v8; // [rsp+68h] [rbp+17h]
  __int64 v9; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v11; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v13; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v13 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v13;
  v5 = v11;
  va_copy(v7, va2);
  UserData[3] = 4LL;
  v6 = 0;
  v8 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
