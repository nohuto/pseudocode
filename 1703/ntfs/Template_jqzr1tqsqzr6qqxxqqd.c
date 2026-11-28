/*
 * XREFs of Template_jqzr1tqsqzr6qqxxqqd @ 0x1C0047AD4
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1tqsqzr6qqxxqqd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const char *a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18)
{
  const char *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+5Ch] [rbp-A4h]
  char *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  char *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  const char *v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+8Ch] [rbp-74h]
  int *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  char *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  char *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  char *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  char *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  char *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  char *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]

  v18 = a9;
  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v23 = 2 * a5;
  v25 = &a7;
  v27 = &a8;
  UserData[1] = 16LL;
  UserData[3] = 4LL;
  v24 = 0;
  v26 = 4LL;
  v28 = 4LL;
  if ( a9 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( a9[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5;
  }
  v30 = v20;
  v31 = 0;
  v33 = 4LL;
  v32 = &a10;
  if ( !a9 )
    v18 = "NULL";
  v34 = a11;
  v29 = v18;
  v35 = 2 * a10;
  v36 = 0;
  v37 = &a12;
  v39 = &a13;
  v41 = &a14;
  v43 = &a15;
  v45 = &a16;
  v47 = &a17;
  v49 = &a18;
  v38 = 4LL;
  v40 = 4LL;
  v42 = 8LL;
  v44 = 8LL;
  v46 = 4LL;
  v48 = 4LL;
  v50 = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_READ_WRITE_FAILURE, 0LL, 0xFu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
