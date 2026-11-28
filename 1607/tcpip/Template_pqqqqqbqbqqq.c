/*
 * XREFs of Template_pqqqqqbqbqqq @ 0x1C00C363C
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0011B40 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqbqbqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _QWORD UserData[13]; // [rsp+30h] [rbp-C9h] BYREF
  int v5; // [rsp+98h] [rbp-61h]
  int v6; // [rsp+9Ch] [rbp-5Dh]
  va_list v7; // [rsp+A0h] [rbp-59h]
  __int64 v8; // [rsp+A8h] [rbp-51h]
  __int64 v9; // [rsp+B0h] [rbp-49h]
  int v10; // [rsp+B8h] [rbp-41h]
  int v11; // [rsp+BCh] [rbp-3Dh]
  va_list v12; // [rsp+C0h] [rbp-39h]
  __int64 v13; // [rsp+C8h] [rbp-31h]
  va_list v14; // [rsp+D0h] [rbp-29h]
  __int64 v15; // [rsp+D8h] [rbp-21h]
  va_list v16; // [rsp+E0h] [rbp-19h]
  __int64 v17; // [rsp+E8h] [rbp-11h]
  __int64 v18; // [rsp+128h] [rbp+2Fh] BYREF
  va_list va; // [rsp+128h] [rbp+2Fh]
  __int64 v20; // [rsp+130h] [rbp+37h] BYREF
  va_list va1; // [rsp+130h] [rbp+37h]
  __int64 v22; // [rsp+138h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+138h] [rbp+3Fh]
  __int64 v24; // [rsp+140h] [rbp+47h] BYREF
  va_list va3; // [rsp+140h] [rbp+47h]
  __int64 v26; // [rsp+148h] [rbp+4Fh] BYREF
  va_list va4; // [rsp+148h] [rbp+4Fh]
  __int64 v28; // [rsp+150h] [rbp+57h] BYREF
  va_list va5; // [rsp+150h] [rbp+57h]
  __int64 v30; // [rsp+158h] [rbp+5Fh]
  __int64 v31; // [rsp+160h] [rbp+67h] BYREF
  va_list va6; // [rsp+160h] [rbp+67h]
  __int64 v33; // [rsp+168h] [rbp+6Fh]
  __int64 v34; // [rsp+170h] [rbp+77h] BYREF
  va_list va7; // [rsp+170h] [rbp+77h]
  __int64 v36; // [rsp+178h] [rbp+7Fh] BYREF
  va_list va8; // [rsp+178h] [rbp+7Fh]
  va_list va9; // [rsp+180h] [rbp+87h] BYREF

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
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v28 = va_arg(va6, _QWORD);
  v30 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v31 = va_arg(va7, _QWORD);
  v33 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v34 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v36 = va_arg(va9, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  v6 = 0;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  va_copy((va_list)&UserData[8], va4);
  va_copy((va_list)&UserData[10], va5);
  UserData[12] = v30;
  v5 = v28;
  va_copy(v7, va6);
  v9 = v33;
  v10 = v31;
  va_copy(v12, va7);
  va_copy(v14, va8);
  va_copy(v16, va9);
  v11 = 0;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  v8 = 4LL;
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 0xCu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
