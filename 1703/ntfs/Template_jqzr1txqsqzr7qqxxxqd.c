/*
 * XREFs of Template_jqzr1txqsqzr7qqxxxqd @ 0x1C0047C84
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1txqsqzr7qqxxxqd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19)
{
  const char *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  char *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  char *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  char *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  const char *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  char *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  char *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  char *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  char *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]

  v19 = a10;
  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v24 = 2 * a5;
  v26 = &a7;
  v28 = &a8;
  v30 = &a9;
  UserData[1] = 16LL;
  UserData[3] = 4LL;
  v25 = 0;
  v27 = 4LL;
  v29 = 8LL;
  v31 = 4LL;
  if ( a10 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a10[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5;
  }
  v33 = v21;
  v34 = 0;
  v36 = 4LL;
  v35 = &a11;
  if ( !a10 )
    v19 = "NULL";
  v37 = a12;
  v32 = v19;
  v38 = 2 * a11;
  v39 = 0;
  v40 = &a13;
  v42 = &a14;
  v44 = &a15;
  v46 = &a16;
  v48 = &a17;
  v50 = &a18;
  v52 = &a19;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 8LL;
  v47 = 8LL;
  v49 = 8LL;
  v51 = 4LL;
  v53 = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_HIGH_IO_LATENCY, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
