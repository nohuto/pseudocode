/*
 * XREFs of Template_pqqqqqqbqqbhh @ 0x1C011C624
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqqbqqbhh(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD UserData[26]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+148h] [rbp+48h] BYREF
  va_list va; // [rsp+148h] [rbp+48h]
  __int64 v8; // [rsp+150h] [rbp+50h] BYREF
  va_list va1; // [rsp+150h] [rbp+50h]
  __int64 v10; // [rsp+158h] [rbp+58h] BYREF
  va_list va2; // [rsp+158h] [rbp+58h]
  __int64 v12; // [rsp+160h] [rbp+60h] BYREF
  va_list va3; // [rsp+160h] [rbp+60h]
  __int64 v14; // [rsp+168h] [rbp+68h] BYREF
  va_list va4; // [rsp+168h] [rbp+68h]
  __int64 v16; // [rsp+170h] [rbp+70h]
  __int64 v17; // [rsp+178h] [rbp+78h] BYREF
  va_list va5; // [rsp+178h] [rbp+78h]
  __int64 v19; // [rsp+180h] [rbp+80h]
  __int64 v20; // [rsp+188h] [rbp+88h] BYREF
  va_list va6; // [rsp+188h] [rbp+88h]
  __int64 v22; // [rsp+190h] [rbp+90h] BYREF
  va_list va7; // [rsp+190h] [rbp+90h]
  __int64 v24; // [rsp+198h] [rbp+98h]
  __int64 v25; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va8; // [rsp+1A0h] [rbp+A0h]
  va_list va9; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v12 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v14 = va_arg(va5, _QWORD);
  v16 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v17 = va_arg(va6, _QWORD);
  v19 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v20 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v22 = va_arg(va8, _QWORD);
  v24 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v25 = va_arg(va9, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  v4 = 16;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  va_copy((va_list)&UserData[8], va4);
  UserData[10] = &v4;
  va_copy((va_list)&UserData[12], va5);
  UserData[14] = v19;
  va_copy((va_list)&UserData[16], va6);
  va_copy((va_list)&UserData[18], va7);
  UserData[20] = v24;
  va_copy((va_list)&UserData[22], va8);
  va_copy((va_list)&UserData[24], va9);
  UserData[15] = 16LL;
  UserData[21] = 16LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  UserData[23] = 2LL;
  UserData[25] = 2LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSING,
           a3,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
