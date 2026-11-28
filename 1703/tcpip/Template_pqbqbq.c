/*
 * XREFs of Template_pqbqbq @ 0x1C01360C8
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqbq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-51h] BYREF
  int v5; // [rsp+58h] [rbp-29h]
  int v6; // [rsp+5Ch] [rbp-25h]
  va_list v7; // [rsp+60h] [rbp-21h]
  __int64 v8; // [rsp+68h] [rbp-19h]
  __int64 v9; // [rsp+70h] [rbp-11h]
  int v10; // [rsp+78h] [rbp-9h]
  int v11; // [rsp+7Ch] [rbp-5h]
  va_list v12; // [rsp+80h] [rbp-1h]
  __int64 v13; // [rsp+88h] [rbp+7h]
  __int64 v14; // [rsp+D8h] [rbp+57h] BYREF
  va_list va; // [rsp+D8h] [rbp+57h]
  __int64 v16; // [rsp+E0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+5Fh]
  __int64 v18; // [rsp+E8h] [rbp+67h]
  __int64 v19; // [rsp+F0h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+F0h] [rbp+6Fh]
  __int64 v21; // [rsp+F8h] [rbp+77h]
  va_list va3; // [rsp+100h] [rbp+7Fh] BYREF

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
