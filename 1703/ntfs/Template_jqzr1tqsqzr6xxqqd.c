/*
 * XREFs of Template_jqzr1tqsqzr6xxqqd @ 0x1C003C704
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01AC644 (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1tqsqzr6xxqqd(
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
        char a16)
{
  const char *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  char *v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  char *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  const char *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  char *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  char *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]

  v16 = a9;
  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v21 = 2 * a5;
  v23 = &a7;
  v25 = &a8;
  UserData[1] = 16LL;
  UserData[3] = 4LL;
  v22 = 0;
  v24 = 4LL;
  v26 = 4LL;
  if ( a9 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a9[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5;
  }
  v28 = v18;
  v29 = 0;
  v31 = 4LL;
  v30 = &a10;
  if ( !a9 )
    v16 = "NULL";
  v32 = a11;
  v27 = v16;
  v33 = 2 * a10;
  v34 = 0;
  v35 = &a12;
  v37 = &a13;
  v39 = &a14;
  v41 = &a15;
  v43 = &a16;
  v36 = 8LL;
  v38 = 8LL;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_BAD_CLUSTER_HOT_FIX, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
