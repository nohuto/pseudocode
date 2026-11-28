/*
 * XREFs of Template_ppq @ 0x1C01378A8
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0004204 (RawReceiveDatagrams.c)
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C0197BB0 (NdkpiBind.c)
 *     NdkpiFastRegister @ 0x1C0199AC0 (NdkpiFastRegister.c)
 *     NdkpiInvalidate @ 0x1C019A6E0 (NdkpiInvalidate.c)
 *     NdkpiRead @ 0x1C019AAB0 (NdkpiRead.c)
 *     NdkpiReceive @ 0x1C019AC30 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C019B090 (NdkpiSend.c)
 *     NdkpiSendAndInvalidate @ 0x1C019B1E0 (NdkpiSendAndInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C019B3D0 (NdkpiSrqReceive.c)
 *     NdkpiWrite @ 0x1C019B510 (NdkpiWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-40h] BYREF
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
