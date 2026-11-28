/*
 * XREFs of Template_xzqbbqbbqhh @ 0x1C017D4A4
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C017C45C (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_xzqbbqbbqhh(
        _DWORD a1,
        _DWORD a2,
        _DWORD a3,
        __int64 a4,
        const wchar_t *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        char a12,
        ...)
{
  __int64 v12; // rax
  int v13; // edx
  const wchar_t *v14; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-B9h] BYREF
  int v17; // [rsp+48h] [rbp-A1h]
  int v18; // [rsp+4Ch] [rbp-9Dh]
  int *v19; // [rsp+50h] [rbp-99h]
  __int64 v20; // [rsp+58h] [rbp-91h]
  __int64 v21; // [rsp+60h] [rbp-89h]
  int v22; // [rsp+68h] [rbp-81h]
  int v23; // [rsp+6Ch] [rbp-7Dh]
  __int64 v24; // [rsp+70h] [rbp-79h]
  int v25; // [rsp+78h] [rbp-71h]
  int v26; // [rsp+7Ch] [rbp-6Dh]
  int *v27; // [rsp+80h] [rbp-69h]
  __int64 v28; // [rsp+88h] [rbp-61h]
  __int64 v29; // [rsp+90h] [rbp-59h]
  int v30; // [rsp+98h] [rbp-51h]
  int v31; // [rsp+9Ch] [rbp-4Dh]
  __int64 v32; // [rsp+A0h] [rbp-49h]
  int v33; // [rsp+A8h] [rbp-41h]
  int v34; // [rsp+ACh] [rbp-3Dh]
  char *v35; // [rsp+B0h] [rbp-39h]
  __int64 v36; // [rsp+B8h] [rbp-31h]
  va_list v37; // [rsp+C0h] [rbp-29h]
  __int64 v38; // [rsp+C8h] [rbp-21h]
  va_list v39; // [rsp+D0h] [rbp-19h]
  __int64 v40; // [rsp+D8h] [rbp-11h]
  __int64 v41; // [rsp+118h] [rbp+2Fh] BYREF
  __int64 v42; // [rsp+160h] [rbp+77h] BYREF
  va_list va; // [rsp+160h] [rbp+77h]
  va_list va1; // [rsp+168h] [rbp+7Fh] BYREF

  va_start(va1, a12);
  va_start(va, a12);
  v42 = va_arg(va1, _QWORD);
  v41 = a4;
  UserData[0] = &v41;
  UserData[1] = 8LL;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v17 = v13;
  v14 = L"NULL";
  v18 = 0;
  if ( a5 )
    v14 = a5;
  v23 = 0;
  UserData[2] = v14;
  v22 = a6;
  v19 = &a6;
  v21 = a7;
  v24 = a8;
  v27 = &a9;
  v29 = a10;
  v32 = a11;
  v35 = &a12;
  va_copy(v37, va);
  v25 = a6;
  va_copy(v39, va1);
  v26 = 0;
  v30 = a9;
  v31 = 0;
  v33 = a9;
  v34 = 0;
  v20 = 4LL;
  v28 = 4LL;
  v36 = 4LL;
  v38 = 2LL;
  v40 = 2LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_WAKE_PACKET_INDICATED_V6,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
