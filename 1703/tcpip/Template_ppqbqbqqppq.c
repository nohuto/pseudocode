/*
 * XREFs of Template_ppqbqbqqppq @ 0x1C019BDC0
 * Callers:
 *     NdkpiConnect @ 0x1C0198640 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01988F0 (NdkpiConnectWithSharedEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppqbqbqqppq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-C9h] BYREF
  int v5; // [rsp+68h] [rbp-91h]
  int v6; // [rsp+6Ch] [rbp-8Dh]
  va_list v7; // [rsp+70h] [rbp-89h]
  __int64 v8; // [rsp+78h] [rbp-81h]
  __int64 v9; // [rsp+80h] [rbp-79h]
  int v10; // [rsp+88h] [rbp-71h]
  int v11; // [rsp+8Ch] [rbp-6Dh]
  va_list v12; // [rsp+90h] [rbp-69h]
  __int64 v13; // [rsp+98h] [rbp-61h]
  va_list v14; // [rsp+A0h] [rbp-59h]
  __int64 v15; // [rsp+A8h] [rbp-51h]
  va_list v16; // [rsp+B0h] [rbp-49h]
  __int64 v17; // [rsp+B8h] [rbp-41h]
  va_list v18; // [rsp+C0h] [rbp-39h]
  __int64 v19; // [rsp+C8h] [rbp-31h]
  va_list v20; // [rsp+D0h] [rbp-29h]
  __int64 v21; // [rsp+D8h] [rbp-21h]
  __int64 v22; // [rsp+128h] [rbp+2Fh] BYREF
  va_list va; // [rsp+128h] [rbp+2Fh]
  __int64 v24; // [rsp+130h] [rbp+37h] BYREF
  va_list va1; // [rsp+130h] [rbp+37h]
  __int64 v26; // [rsp+138h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+138h] [rbp+3Fh]
  __int64 v28; // [rsp+140h] [rbp+47h]
  __int64 v29; // [rsp+148h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+148h] [rbp+4Fh]
  __int64 v31; // [rsp+150h] [rbp+57h]
  __int64 v32; // [rsp+158h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+158h] [rbp+5Fh]
  __int64 v34; // [rsp+160h] [rbp+67h] BYREF
  va_list va5; // [rsp+160h] [rbp+67h]
  __int64 v36; // [rsp+168h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+168h] [rbp+6Fh]
  __int64 v38; // [rsp+170h] [rbp+77h] BYREF
  va_list va7; // [rsp+170h] [rbp+77h]
  va_list va8; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  v28 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  v31 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v32 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v34 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v36 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v38 = va_arg(va8, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  UserData[6] = v28;
  v5 = v26;
  va_copy(v7, va3);
  v9 = v31;
  v10 = v29;
  va_copy(v12, va4);
  va_copy(v14, va5);
  va_copy(v16, va6);
  va_copy(v18, va7);
  va_copy(v20, va8);
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v11 = 0;
  v13 = 4LL;
  v15 = 4LL;
  v17 = 8LL;
  v19 = 8LL;
  v21 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 0xBu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
