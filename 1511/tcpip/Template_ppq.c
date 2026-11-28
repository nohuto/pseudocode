/*
 * XREFs of Template_ppq @ 0x1C0130D84
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0070AE0 (RawReceiveDatagrams.c)
 *     IppLogPacketDiscard @ 0x1C015A970 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C017F990 (NdkpiBind.c)
 *     NdkpiFastRegister @ 0x1C0181780 (NdkpiFastRegister.c)
 *     NdkpiInvalidate @ 0x1C0182340 (NdkpiInvalidate.c)
 *     NdkpiRead @ 0x1C01826F0 (NdkpiRead.c)
 *     NdkpiReceive @ 0x1C0182870 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C0182CC0 (NdkpiSend.c)
 *     NdkpiSendAndInvalidate @ 0x1C0182E10 (NdkpiSendAndInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C0182FF0 (NdkpiSrqReceive.c)
 *     NdkpiWrite @ 0x1C0183130 (NdkpiWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_ppq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v7; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  va_list va2; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
