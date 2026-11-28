/*
 * XREFs of Template_qsqqbqqqqqqqq @ 0x1C016A9E0
 * Callers:
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C004F364 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppTraceAddressLifetimes @ 0x1C0089CF8 (IppTraceAddressLifetimes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsqqbqqqqqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        int a6,
        char a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16)
{
  const char *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _QWORD UserData[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+4Ch] [rbp-B4h]
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+7Ch] [rbp-84h]
  char *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  char *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  char *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  char *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+148h] [rbp+48h] BYREF

  v46 = a4;
  v16 = a5;
  UserData[0] = &v46;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a5[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5;
  }
  v21 = v18;
  v22 = 0;
  v29 = 0;
  v23 = &a6;
  if ( !a5 )
    v16 = "NULL";
  v24 = 4LL;
  UserData[2] = v16;
  v25 = &a7;
  v27 = a8;
  v28 = a6;
  v30 = &a9;
  v32 = &a10;
  v34 = &a11;
  v36 = &a12;
  v38 = &a13;
  v40 = &a14;
  v42 = &a15;
  v44 = &a16;
  v26 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_ADDRESS_LIFETIME,
           &MICROSOFT_TCPIP_PROVIDER,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
