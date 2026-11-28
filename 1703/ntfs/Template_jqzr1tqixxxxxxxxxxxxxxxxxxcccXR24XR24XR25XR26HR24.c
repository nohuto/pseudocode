/*
 * XREFs of Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C00475FC
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C0108964 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24(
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
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        unsigned __int8 a28,
        unsigned __int8 a29,
        unsigned __int8 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+5Ch] [rbp-A4h]
  char *v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  char *v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  char *v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  char *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  char *v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  char *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  char *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  char *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  char *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  char *v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  char *v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  char *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  char *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  char *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  char *v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  char *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  char *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  char *v73; // [rsp+170h] [rbp+70h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  char *v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+188h] [rbp+88h]
  char *v77; // [rsp+190h] [rbp+90h]
  __int64 v78; // [rsp+198h] [rbp+98h]
  char *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  unsigned __int8 *v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]
  unsigned __int8 *v83; // [rsp+1C0h] [rbp+C0h]
  __int64 v84; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 *v85; // [rsp+1D0h] [rbp+D0h]
  __int64 v86; // [rsp+1D8h] [rbp+D8h]
  __int64 v87; // [rsp+1E0h] [rbp+E0h]
  int v88; // [rsp+1E8h] [rbp+E8h]
  int v89; // [rsp+1ECh] [rbp+ECh]
  __int64 v90; // [rsp+1F0h] [rbp+F0h]
  int v91; // [rsp+1F8h] [rbp+F8h]
  int v92; // [rsp+1FCh] [rbp+FCh]
  __int64 v93; // [rsp+200h] [rbp+100h]
  int v94; // [rsp+208h] [rbp+108h]
  int v95; // [rsp+20Ch] [rbp+10Ch]
  __int64 v96; // [rsp+210h] [rbp+110h]
  int v97; // [rsp+218h] [rbp+118h]
  int v98; // [rsp+21Ch] [rbp+11Ch]
  __int64 v99; // [rsp+220h] [rbp+120h]
  int v100; // [rsp+228h] [rbp+128h]
  int v101; // [rsp+22Ch] [rbp+12Ch]

  UserData[0] = a4;
  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[1] = 16LL;
  v37 = 2 * a5;
  v39 = &a7;
  v41 = &a8;
  v43 = &a9;
  v45 = &a10;
  v47 = &a11;
  v49 = &a12;
  v51 = &a13;
  v53 = &a14;
  v55 = &a15;
  v57 = &a16;
  v59 = &a17;
  v61 = &a18;
  v63 = &a19;
  v65 = &a20;
  v67 = &a21;
  v69 = &a22;
  v71 = &a23;
  v73 = &a24;
  v75 = &a25;
  v77 = &a26;
  v79 = &a27;
  v81 = &a28;
  v83 = &a29;
  UserData[3] = 4LL;
  v38 = 0;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 8LL;
  v46 = 8LL;
  v48 = 8LL;
  v50 = 8LL;
  v52 = 8LL;
  v54 = 8LL;
  v56 = 8LL;
  v58 = 8LL;
  v60 = 8LL;
  v62 = 8LL;
  v64 = 8LL;
  v66 = 8LL;
  v68 = 8LL;
  v70 = 8LL;
  v72 = 8LL;
  v74 = 8LL;
  v76 = 8LL;
  v78 = 8LL;
  v80 = 8LL;
  v82 = 1LL;
  v84 = 1LL;
  v85 = &a30;
  v87 = a31;
  v90 = a32;
  v93 = a33;
  v94 = 8 * a29;
  v96 = a34;
  v97 = 8 * a30;
  v99 = a35;
  v100 = 2 * a28;
  v88 = 8 * a28;
  v91 = v88;
  v86 = 1LL;
  v89 = 0;
  v92 = 0;
  v95 = 0;
  v98 = 0;
  v101 = 0;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_IO_LATENCY_SUMMARY, 0LL, 0x20u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
