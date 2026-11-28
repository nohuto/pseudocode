/*
 * XREFs of Template_pqqqsqbbxxqqqqqqqq @ 0x1C0156AB8
 * Callers:
 *     IppLogRouteChangeEvents @ 0x1C0155E94 (IppLogRouteChangeEvents.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pqqqsqbbxxqqqqqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        const char *a8,
        char a9,
        __int64 a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21)
{
  __int64 v21; // rcx
  int v22; // ecx
  const char *v23; // rax
  _QWORD UserData[9]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  char *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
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
  char *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  char *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  char *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  __int64 v56; // [rsp+188h] [rbp+88h] BYREF

  v56 = a4;
  UserData[0] = &v56;
  UserData[2] = &a5;
  UserData[1] = 8LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  if ( a8 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( a8[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5;
  }
  v26 = v22;
  v23 = "NULL";
  v27 = 0;
  if ( a8 )
    v23 = a8;
  v32 = 0;
  UserData[8] = v23;
  v35 = 0;
  v28 = &a9;
  v30 = a10;
  v31 = a6;
  v33 = a11;
  v34 = a7;
  v36 = &a12;
  v38 = &a13;
  v40 = &a14;
  v42 = &a15;
  v44 = &a16;
  v46 = &a17;
  v48 = &a18;
  v50 = &a19;
  v52 = &a20;
  v54 = &a21;
  v29 = 4LL;
  v37 = 8LL;
  v39 = 8LL;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 0x12u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
