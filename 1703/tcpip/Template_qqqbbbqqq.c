/*
 * XREFs of Template_qqqbbbqqq @ 0x1C016A8E8
 * Callers:
 *     IppTraceWolContext @ 0x1C016A4BC (IppTraceWolContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_qqqbbbqqq(
        _DWORD a1,
        _DWORD a2,
        _DWORD a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        ...)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-99h] BYREF
  int v12; // [rsp+68h] [rbp-61h]
  int v13; // [rsp+6Ch] [rbp-5Dh]
  __int64 v14; // [rsp+70h] [rbp-59h]
  int v15; // [rsp+78h] [rbp-51h]
  int v16; // [rsp+7Ch] [rbp-4Dh]
  __int64 v17; // [rsp+80h] [rbp-49h]
  int v18; // [rsp+88h] [rbp-41h]
  int v19; // [rsp+8Ch] [rbp-3Dh]
  char *v20; // [rsp+90h] [rbp-39h]
  __int64 v21; // [rsp+98h] [rbp-31h]
  va_list v22; // [rsp+A0h] [rbp-29h]
  __int64 v23; // [rsp+A8h] [rbp-21h]
  va_list v24; // [rsp+B0h] [rbp-19h]
  __int64 v25; // [rsp+B8h] [rbp-11h]
  int v26; // [rsp+108h] [rbp+3Fh] BYREF
  __int64 v27; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  va_list va1; // [rsp+148h] [rbp+7Fh] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v27 = va_arg(va1, _QWORD);
  v26 = a4;
  UserData[0] = &v26;
  v12 = a5;
  v13 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v14 = a8;
  v17 = a9;
  v20 = &a10;
  va_copy(v22, va);
  va_copy(v24, va1);
  v15 = a5;
  v16 = 0;
  v18 = a5;
  v19 = 0;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_WOL_CONTEXT_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
