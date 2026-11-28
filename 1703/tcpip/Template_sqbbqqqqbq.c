/*
 * XREFs of Template_sqbbqqqqbq @ 0x1C016446C
 * Callers:
 *     IppLogRouteLookupEvent @ 0x1C01629A0 (IppLogRouteLookupEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_sqbbqqqqbq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        __int64 a12,
        char a13)
{
  __int64 v13; // rax
  int v14; // eax
  const char *UserData; // [rsp+30h] [rbp-B1h] BYREF
  int v17; // [rsp+38h] [rbp-A9h]
  int v18; // [rsp+3Ch] [rbp-A5h]
  int *v19; // [rsp+40h] [rbp-A1h]
  __int64 v20; // [rsp+48h] [rbp-99h]
  __int64 v21; // [rsp+50h] [rbp-91h]
  int v22; // [rsp+58h] [rbp-89h]
  int v23; // [rsp+5Ch] [rbp-85h]
  __int64 v24; // [rsp+60h] [rbp-81h]
  int v25; // [rsp+68h] [rbp-79h]
  int v26; // [rsp+6Ch] [rbp-75h]
  char *v27; // [rsp+70h] [rbp-71h]
  __int64 v28; // [rsp+78h] [rbp-69h]
  char *v29; // [rsp+80h] [rbp-61h]
  __int64 v30; // [rsp+88h] [rbp-59h]
  char *v31; // [rsp+90h] [rbp-51h]
  __int64 v32; // [rsp+98h] [rbp-49h]
  char *v33; // [rsp+A0h] [rbp-41h]
  __int64 v34; // [rsp+A8h] [rbp-39h]
  __int64 v35; // [rsp+B0h] [rbp-31h]
  int v36; // [rsp+B8h] [rbp-29h]
  int v37; // [rsp+BCh] [rbp-25h]
  char *v38; // [rsp+C0h] [rbp-21h]
  __int64 v39; // [rsp+C8h] [rbp-19h]

  if ( a4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v17 = v14;
  v18 = 0;
  v20 = 4LL;
  v19 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v21 = a6;
  v24 = a7;
  v27 = &a8;
  v29 = &a9;
  v31 = &a10;
  v33 = &a11;
  v35 = a12;
  v38 = &a13;
  UserData = a4;
  v22 = a5;
  v25 = a5;
  v36 = a5;
  v23 = 0;
  v26 = 0;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  v37 = 0;
  v39 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_ROUTE_LOOKUP,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)&UserData);
}
