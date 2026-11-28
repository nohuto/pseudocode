/*
 * XREFs of Template_xzqbbqqqhh @ 0x1C017D5F4
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C017C45C (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_xzqbbqqqhh(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  int v4; // edx
  const wchar_t *v5; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-A1h] BYREF
  int v8; // [rsp+48h] [rbp-89h]
  int v9; // [rsp+4Ch] [rbp-85h]
  va_list v10; // [rsp+50h] [rbp-81h]
  __int64 v11; // [rsp+58h] [rbp-79h]
  __int64 v12; // [rsp+60h] [rbp-71h]
  int v13; // [rsp+68h] [rbp-69h]
  int v14; // [rsp+6Ch] [rbp-65h]
  __int64 v15; // [rsp+70h] [rbp-61h]
  int v16; // [rsp+78h] [rbp-59h]
  int v17; // [rsp+7Ch] [rbp-55h]
  va_list v18; // [rsp+80h] [rbp-51h]
  __int64 v19; // [rsp+88h] [rbp-49h]
  va_list v20; // [rsp+90h] [rbp-41h]
  __int64 v21; // [rsp+98h] [rbp-39h]
  va_list v22; // [rsp+A0h] [rbp-31h]
  __int64 v23; // [rsp+A8h] [rbp-29h]
  va_list v24; // [rsp+B0h] [rbp-21h]
  __int64 v25; // [rsp+B8h] [rbp-19h]
  va_list v26; // [rsp+C0h] [rbp-11h]
  __int64 v27; // [rsp+C8h] [rbp-9h]
  __int64 v28; // [rsp+108h] [rbp+37h] BYREF
  va_list va; // [rsp+108h] [rbp+37h]
  const wchar_t *v30; // [rsp+110h] [rbp+3Fh]
  __int64 v31; // [rsp+118h] [rbp+47h] BYREF
  va_list va1; // [rsp+118h] [rbp+47h]
  __int64 v33; // [rsp+120h] [rbp+4Fh]
  __int64 v34; // [rsp+128h] [rbp+57h]
  __int64 v35; // [rsp+130h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+5Fh]
  __int64 v37; // [rsp+138h] [rbp+67h] BYREF
  va_list va3; // [rsp+138h] [rbp+67h]
  __int64 v39; // [rsp+140h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+140h] [rbp+6Fh]
  __int64 v41; // [rsp+148h] [rbp+77h] BYREF
  va_list va5; // [rsp+148h] [rbp+77h]
  va_list va6; // [rsp+150h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v31 = va_arg(va2, _QWORD);
  v33 = va_arg(va2, _QWORD);
  v34 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v35 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v37 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v39 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v41 = va_arg(va6, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  if ( v30 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v30[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  v5 = L"NULL";
  if ( v30 )
    v5 = v30;
  v14 = 0;
  UserData[2] = v5;
  va_copy(v10, va1);
  v12 = v33;
  v15 = v34;
  va_copy(v18, va2);
  va_copy(v20, va3);
  va_copy(v22, va4);
  va_copy(v24, va5);
  va_copy(v26, va6);
  v13 = v31;
  v16 = v31;
  v17 = 0;
  v11 = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 2LL;
  v27 = 2LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_WAKE_PACKET_INDICATED_V4,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
