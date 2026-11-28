/*
 * XREFs of Template_pqqqqqqqq @ 0x1C0117804
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0046B80 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     CTcpSendCallback @ 0x1C006EC08 (CTcpSendCallback.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[18]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v5; // [rsp+F8h] [rbp+3Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+3Fh]
  __int64 v7; // [rsp+100h] [rbp+47h] BYREF
  va_list va1; // [rsp+100h] [rbp+47h]
  __int64 v9; // [rsp+108h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+108h] [rbp+4Fh]
  __int64 v11; // [rsp+110h] [rbp+57h] BYREF
  va_list va3; // [rsp+110h] [rbp+57h]
  __int64 v13; // [rsp+118h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+118h] [rbp+5Fh]
  __int64 v15; // [rsp+120h] [rbp+67h] BYREF
  va_list va5; // [rsp+120h] [rbp+67h]
  __int64 v17; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+128h] [rbp+6Fh]
  __int64 v19; // [rsp+130h] [rbp+77h] BYREF
  va_list va7; // [rsp+130h] [rbp+77h]
  va_list va8; // [rsp+138h] [rbp+7Fh] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v13 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v15 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v17 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v19 = va_arg(va8, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  va_copy((va_list)&UserData[8], va4);
  va_copy((va_list)&UserData[10], va5);
  va_copy((va_list)&UserData[12], va6);
  va_copy((va_list)&UserData[14], va7);
  va_copy((va_list)&UserData[16], va8);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
