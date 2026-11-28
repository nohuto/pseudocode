/*
 * XREFs of Template_qqqqbqbsq @ 0x1C0188AE4
 * Callers:
 *     Ipv6pTraceRaDnsEvent @ 0x1C0188090 (Ipv6pTraceRaDnsEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqbqbsq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        const char *a11,
        char a12)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _QWORD UserData[9]; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+78h] [rbp-51h]
  int v18; // [rsp+7Ch] [rbp-4Dh]
  int *v19; // [rsp+80h] [rbp-49h]
  __int64 v20; // [rsp+88h] [rbp-41h]
  __int64 v21; // [rsp+90h] [rbp-39h]
  int v22; // [rsp+98h] [rbp-31h]
  int v23; // [rsp+9Ch] [rbp-2Dh]
  const char *v24; // [rsp+A0h] [rbp-29h]
  int v25; // [rsp+A8h] [rbp-21h]
  int v26; // [rsp+ACh] [rbp-1Dh]
  char *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  int v29; // [rsp+108h] [rbp+3Fh] BYREF

  v29 = a4;
  v12 = a11;
  UserData[0] = &v29;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = a8;
  v17 = a7;
  v19 = &a9;
  v21 = a10;
  v22 = a9;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  v18 = 0;
  v20 = 4LL;
  v23 = 0;
  if ( a11 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a11[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v25 = v14;
  v26 = 0;
  if ( !a11 )
    v12 = "NULL";
  v28 = 4LL;
  v24 = v12;
  v27 = &a12;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_RA_DNS_EVENT,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
