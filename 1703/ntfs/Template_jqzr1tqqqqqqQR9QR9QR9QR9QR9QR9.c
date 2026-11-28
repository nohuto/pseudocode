/*
 * XREFs of Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004793C
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01E2898 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  char *v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  char *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  char *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  char *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  char *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  char *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  int *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+DCh] [rbp-24h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]
  __int64 v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  __int64 v49; // [rsp+110h] [rbp+10h]
  int v50; // [rsp+118h] [rbp+18h]
  int v51; // [rsp+11Ch] [rbp+1Ch]
  __int64 v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]

  UserData[2] = &a5;
  UserData[4] = a6;
  v21 = 2 * a5;
  v23 = &a7;
  v25 = &a8;
  v27 = &a9;
  v29 = &a10;
  v31 = &a11;
  v33 = &a12;
  v35 = &a13;
  v37 = a14;
  v40 = a15;
  v43 = a16;
  v46 = a17;
  v49 = a18;
  v52 = a19;
  UserData[0] = a4;
  v38 = 4 * a13;
  v41 = 4 * a13;
  v44 = 4 * a13;
  v47 = 4 * a13;
  v50 = 4 * a13;
  v53 = 4 * a13;
  UserData[1] = 16LL;
  UserData[3] = 4LL;
  v22 = 0;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  v36 = 4LL;
  v39 = 0;
  v42 = 0;
  v45 = 0;
  v48 = 0;
  v51 = 0;
  v54 = 0;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_IO_FAILURE_SUMMARY, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
