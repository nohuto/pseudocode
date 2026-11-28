/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1C01C6E9C
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1C01C60AC (NtfsTelemetryCorruption.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

void NtfsTelemetryVolumeInfoCritical()
{
  const GUID *v0; // r8
  char *v1; // r9
  _DWORD *v2; // r10
  char v3; // [rsp+30h] [rbp-D0h] BYREF
  int v4; // [rsp+34h] [rbp-CCh] BYREF
  int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+4Ch] [rbp-B4h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE pData[32]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  int *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  _DWORD *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  _DWORD *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  _DWORD *v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+148h] [rbp+48h]
  char *v42; // [rsp+150h] [rbp+50h]
  __int64 v43; // [rsp+158h] [rbp+58h]
  int *v44; // [rsp+160h] [rbp+60h]
  __int64 v45; // [rsp+168h] [rbp+68h]
  int *v46; // [rsp+170h] [rbp+70h]
  __int64 v47; // [rsp+178h] [rbp+78h]
  int *v48; // [rsp+180h] [rbp+80h]
  __int64 v49; // [rsp+188h] [rbp+88h]
  int *v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  int *v52; // [rsp+1A0h] [rbp+A0h]
  __int64 v53; // [rsp+1A8h] [rbp+A8h]
  int *v54; // [rsp+1B0h] [rbp+B0h]
  __int64 v55; // [rsp+1B8h] [rbp+B8h]
  __int64 *v56; // [rsp+1C0h] [rbp+C0h]
  __int64 v57; // [rsp+1C8h] [rbp+C8h]
  __int64 *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  int *v60; // [rsp+1E0h] [rbp+E0h]
  __int64 v61; // [rsp+1E8h] [rbp+E8h]
  int *v62; // [rsp+1F0h] [rbp+F0h]
  __int64 v63; // [rsp+1F8h] [rbp+F8h]
  int *v64; // [rsp+200h] [rbp+100h]
  __int64 v65; // [rsp+208h] [rbp+108h]
  int *v66; // [rsp+210h] [rbp+110h]
  __int64 v67; // [rsp+218h] [rbp+118h]
  int *v68; // [rsp+220h] [rbp+120h]
  __int64 v69; // [rsp+228h] [rbp+128h]
  __int64 *v70; // [rsp+230h] [rbp+130h]
  __int64 v71; // [rsp+238h] [rbp+138h]
  __int64 *v72; // [rsp+240h] [rbp+140h]
  __int64 v73; // [rsp+248h] [rbp+148h]
  __int64 *v74; // [rsp+250h] [rbp+150h]
  __int64 v75; // [rsp+258h] [rbp+158h]
  __int64 *v76; // [rsp+260h] [rbp+160h]
  __int64 v77; // [rsp+268h] [rbp+168h]
  __int64 *v78; // [rsp+270h] [rbp+170h]
  __int64 v79; // [rsp+278h] [rbp+178h]
  __int64 *v80; // [rsp+280h] [rbp+180h]
  __int64 v81; // [rsp+288h] [rbp+188h]
  __int64 *v82; // [rsp+290h] [rbp+190h]
  __int64 v83; // [rsp+298h] [rbp+198h]
  __int64 *v84; // [rsp+2A0h] [rbp+1A0h]
  __int64 v85; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v86; // [rsp+2B0h] [rbp+1B0h]
  __int64 v87; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v88; // [rsp+2C0h] [rbp+1C0h]
  __int64 v89; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v90; // [rsp+2D0h] [rbp+1D0h]
  __int64 v91; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v92; // [rsp+2E0h] [rbp+1E0h]
  __int64 v93; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v94; // [rsp+2F0h] [rbp+1F0h]
  __int64 v95; // [rsp+2F8h] [rbp+1F8h]

  if ( dword_1C0073040 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x800000000000uLL) )
    {
      v3 = *v1;
      v6 = v2[87];
      v14 = v2[90];
      v8 = v2[88];
      v12 = v2[85];
      v4 = v2[86];
      v5 = v2[84];
      v18 = *((_QWORD *)v1 + 14);
      v16 = *((_QWORD *)v1 + 15);
      v7 = *((_DWORD *)v1 + 32);
      v9 = *((_DWORD *)v1 + 33);
      v11 = *((_DWORD *)v1 + 34);
      v13 = *((_DWORD *)v1 + 35);
      v15 = *((_DWORD *)v1 + 36);
      v28 = *((_QWORD *)v1 + 10);
      v20 = *((_QWORD *)v1 + 11);
      v26 = *((_QWORD *)v1 + 3);
      v22 = *((_QWORD *)v1 + 4);
      v30 = *((_QWORD *)v1 + 5);
      v24 = *((_QWORD *)v1 + 6);
      v17 = *((_QWORD *)v1 + 7);
      v19 = *((_QWORD *)v1 + 8);
      v21 = *((_QWORD *)v1 + 9);
      v23 = *((_QWORD *)v1 + 12);
      v25 = *((_QWORD *)v1 + 13);
      v27 = *((_QWORD *)v1 + 1);
      v29 = *((_QWORD *)v1 + 2);
      v32 = v2 + 1950;
      v34 = &v10;
      v36 = v2 + 2118;
      v38 = v2 + 2122;
      v40 = v2 + 1954;
      v42 = &v3;
      v44 = &v6;
      v46 = &v14;
      v48 = &v8;
      v10 = (int)v0;
      v33 = 16LL;
      v35 = 4LL;
      v37 = 16LL;
      v39 = 8LL;
      v41 = 16LL;
      v43 = 1LL;
      v45 = 4LL;
      v47 = 4LL;
      v49 = 4LL;
      v50 = &v12;
      v52 = &v4;
      v54 = &v5;
      v56 = &v18;
      v58 = &v16;
      v60 = &v7;
      v62 = &v9;
      v64 = &v11;
      v66 = &v13;
      v68 = &v15;
      v70 = &v28;
      v72 = &v20;
      v74 = &v26;
      v76 = &v22;
      v78 = &v30;
      v80 = &v24;
      v82 = &v17;
      v84 = &v19;
      v86 = &v21;
      v88 = &v23;
      v90 = &v25;
      v92 = &v27;
      v94 = &v29;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 4LL;
      v57 = 8LL;
      v59 = 8LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 8LL;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 8LL;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0073040,
        &unk_1C0053B11,
        v0,
        (LPCGUID)v1,
        0x22u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
