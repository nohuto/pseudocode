/*
 * XREFs of Template_pqbqbq @ 0x1C0137958
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqbq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-41h] BYREF
  int v5; // [rsp+58h] [rbp-19h]
  int v6; // [rsp+5Ch] [rbp-15h]
  va_list v7; // [rsp+60h] [rbp-11h]
  __int64 v8; // [rsp+68h] [rbp-9h]
  __int64 v9; // [rsp+70h] [rbp-1h]
  int v10; // [rsp+78h] [rbp+7h]
  int v11; // [rsp+7Ch] [rbp+Bh]
  va_list v12; // [rsp+80h] [rbp+Fh]
  __int64 v13; // [rsp+88h] [rbp+17h]
  __int64 v14; // [rsp+C8h] [rbp+57h] BYREF
  va_list va; // [rsp+C8h] [rbp+57h]
  __int64 v16; // [rsp+D0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+D0h] [rbp+5Fh]
  __int64 v18; // [rsp+D8h] [rbp+67h]
  __int64 v19; // [rsp+E0h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+E0h] [rbp+6Fh]
  __int64 v21; // [rsp+E8h] [rbp+77h]
  va_list va3; // [rsp+F0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  v21 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v18;
  v5 = v16;
  va_copy(v7, va2);
  v9 = v21;
  v10 = v19;
  va_copy(v12, va3);
  UserData[3] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v11 = 0;
  v13 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
