/*
 * XREFs of Template_qqbqbqqqq @ 0x1C0168638
 * Callers:
 *     IppTraceNeighborState @ 0x1C0168350 (IppTraceNeighborState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbqbqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+58h] [rbp-71h]
  int v15; // [rsp+5Ch] [rbp-6Dh]
  int *v16; // [rsp+60h] [rbp-69h]
  __int64 v17; // [rsp+68h] [rbp-61h]
  __int64 v18; // [rsp+70h] [rbp-59h]
  int v19; // [rsp+78h] [rbp-51h]
  int v20; // [rsp+7Ch] [rbp-4Dh]
  char *v21; // [rsp+80h] [rbp-49h]
  __int64 v22; // [rsp+88h] [rbp-41h]
  char *v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h]
  char *v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  char *v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  int v29; // [rsp+108h] [rbp+3Fh] BYREF

  v29 = a4;
  UserData[0] = &v29;
  UserData[1] = 4LL;
  v15 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v14 = a5;
  v16 = &a7;
  v18 = a8;
  v19 = a7;
  v21 = &a9;
  v23 = &a10;
  v25 = &a11;
  v27 = &a12;
  v20 = 0;
  UserData[3] = 4LL;
  v17 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_NEIGHBOR_STATE,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
