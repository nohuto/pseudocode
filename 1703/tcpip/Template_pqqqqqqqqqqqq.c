/*
 * XREFs of Template_pqqqqqqqqqqqq @ 0x1C011B238
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqqqqqqqq(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+68h] [rbp-98h] BYREF
  int v12; // [rsp+70h] [rbp-90h] BYREF
  int v13; // [rsp+78h] [rbp-88h] BYREF
  _QWORD UserData[28]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+198h] [rbp+98h] BYREF
  va_list va; // [rsp+198h] [rbp+98h]
  __int64 v17; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va1; // [rsp+1A0h] [rbp+A0h]
  va_list va2; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  v13 = 0;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  UserData[6] = &v4;
  UserData[8] = &v5;
  UserData[10] = &v6;
  UserData[12] = &v7;
  UserData[14] = &v8;
  UserData[16] = &v9;
  UserData[18] = &v10;
  UserData[20] = &v11;
  UserData[22] = &v12;
  UserData[24] = &v13;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  UserData[21] = 4LL;
  UserData[23] = 4LL;
  UserData[25] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_DATA_TRANSFER_TIMEOUT, a3, 0xDu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
