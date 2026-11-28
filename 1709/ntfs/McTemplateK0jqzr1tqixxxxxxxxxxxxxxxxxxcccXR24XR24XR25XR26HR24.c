/*
 * XREFs of McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24 @ 0x1C002D4A8
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C014E9A4 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C000DCAC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxcccXR24XR24XR25XR26HR24(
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
  _BYTE v36[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  int *v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h]
  char *v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  char *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  char *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  char *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  char *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  char *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  char *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  char *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  char *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  char *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  char *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  char *v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  char *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  char *v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  char *v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  char *v76; // [rsp+170h] [rbp+70h]
  __int64 v77; // [rsp+178h] [rbp+78h]
  char *v78; // [rsp+180h] [rbp+80h]
  __int64 v79; // [rsp+188h] [rbp+88h]
  char *v80; // [rsp+190h] [rbp+90h]
  __int64 v81; // [rsp+198h] [rbp+98h]
  char *v82; // [rsp+1A0h] [rbp+A0h]
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  char *v84; // [rsp+1B0h] [rbp+B0h]
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  unsigned __int8 *v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 *v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  unsigned __int8 *v90; // [rsp+1E0h] [rbp+E0h]
  __int64 v91; // [rsp+1E8h] [rbp+E8h]
  __int64 v92; // [rsp+1F0h] [rbp+F0h]
  unsigned int v93; // [rsp+1F8h] [rbp+F8h]
  int v94; // [rsp+1FCh] [rbp+FCh]
  __int64 v95; // [rsp+200h] [rbp+100h]
  unsigned int v96; // [rsp+208h] [rbp+108h]
  int v97; // [rsp+20Ch] [rbp+10Ch]
  __int64 v98; // [rsp+210h] [rbp+110h]
  int v99; // [rsp+218h] [rbp+118h]
  int v100; // [rsp+21Ch] [rbp+11Ch]
  __int64 v101; // [rsp+220h] [rbp+120h]
  int v102; // [rsp+228h] [rbp+128h]
  int v103; // [rsp+22Ch] [rbp+12Ch]
  __int64 v104; // [rsp+230h] [rbp+130h]
  int v105; // [rsp+238h] [rbp+138h]
  int v106; // [rsp+23Ch] [rbp+13Ch]

  v37 = a4;
  v39 = &a5;
  v41 = a6;
  v38 = 16LL;
  v42 = 2 * a5;
  v44 = &a7;
  v46 = &a8;
  v48 = &a9;
  v50 = &a10;
  v52 = &a11;
  v54 = &a12;
  v56 = &a13;
  v58 = &a14;
  v60 = &a15;
  v62 = &a16;
  v64 = &a17;
  v66 = &a18;
  v68 = &a19;
  v70 = &a20;
  v72 = &a21;
  v74 = &a22;
  v76 = &a23;
  v78 = &a24;
  v80 = &a25;
  v82 = &a26;
  v84 = &a27;
  v86 = &a28;
  v88 = &a29;
  v40 = 4LL;
  v43 = 0;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 8LL;
  v51 = 8LL;
  v53 = 8LL;
  v55 = 8LL;
  v57 = 8LL;
  v59 = 8LL;
  v61 = 8LL;
  v63 = 8LL;
  v65 = 8LL;
  v67 = 8LL;
  v69 = 8LL;
  v71 = 8LL;
  v73 = 8LL;
  v75 = 8LL;
  v77 = 8LL;
  v79 = 8LL;
  v81 = 8LL;
  v83 = 8LL;
  v85 = 8LL;
  v87 = 1LL;
  v89 = 1LL;
  v90 = &a30;
  v92 = a31;
  v95 = a32;
  v98 = a33;
  v99 = 8 * a29;
  v101 = a34;
  v102 = 8 * a30;
  v104 = a35;
  v105 = 2 * a28;
  v91 = 1LL;
  v93 = 8 * a28;
  v94 = 0;
  v96 = v93;
  v97 = 0;
  v100 = 0;
  v103 = 0;
  v106 = 0;
  return McGenEventWriteKM(
           v93,
           (const EVENT_DESCRIPTOR *)&NTFS_IO_LATENCY_SUMMARY,
           0LL,
           0x21u,
           (_EVENT_DATA_DESCRIPTOR *)v36);
}
