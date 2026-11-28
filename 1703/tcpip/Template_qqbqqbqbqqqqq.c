/*
 * XREFs of Template_qqbqqbqbqqqqq @ 0x1C0164108
 * Callers:
 *     IppLogRouteBlockedEvent @ 0x1C0162494 (IppLogRouteBlockedEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbqqbqbqqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  char *v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  int *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  int *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  char *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  char *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  char *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+148h] [rbp+48h] BYREF

  v42 = a4;
  UserData[0] = &v42;
  UserData[1] = 4LL;
  v19 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v18 = a5;
  v20 = &a7;
  v22 = &a8;
  v24 = a9;
  v25 = a8;
  v27 = &a10;
  v29 = a11;
  v30 = a10;
  v32 = &a12;
  v34 = &a13;
  v36 = &a14;
  v38 = &a15;
  v40 = &a16;
  v26 = 0;
  v31 = 0;
  UserData[3] = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v28 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_ROUTE_BLOCKED,
           &MICROSOFT_TCPIP_PROVIDER,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
