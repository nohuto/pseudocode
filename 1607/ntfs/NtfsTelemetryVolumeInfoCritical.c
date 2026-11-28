/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1C01C6BE8
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1C01C57B8 (NtfsTelemetryCorruption.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

void NtfsTelemetryVolumeInfoCritical()
{
  const GUID *v0; // r8
  char *v1; // r9
  _DWORD *v2; // r10
  int v3; // r11d
  char v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  int v7; // [rsp+3Ch] [rbp-C4h] BYREF
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+98h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE pData[32]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  _DWORD *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  _DWORD *v39; // [rsp+130h] [rbp+30h]
  __int64 v40; // [rsp+138h] [rbp+38h]
  _DWORD *v41; // [rsp+140h] [rbp+40h]
  __int64 v42; // [rsp+148h] [rbp+48h]
  char *v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  int *v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  int *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  int *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  int *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  int *v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]
  int *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  __int64 *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  __int64 *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  int *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  int *v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+1F8h] [rbp+F8h]
  int *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  int *v67; // [rsp+210h] [rbp+110h]
  __int64 v68; // [rsp+218h] [rbp+118h]
  int *v69; // [rsp+220h] [rbp+120h]
  __int64 v70; // [rsp+228h] [rbp+128h]
  __int64 *v71; // [rsp+230h] [rbp+130h]
  __int64 v72; // [rsp+238h] [rbp+138h]
  __int64 *v73; // [rsp+240h] [rbp+140h]
  __int64 v74; // [rsp+248h] [rbp+148h]
  __int64 *v75; // [rsp+250h] [rbp+150h]
  __int64 v76; // [rsp+258h] [rbp+158h]
  __int64 *v77; // [rsp+260h] [rbp+160h]
  __int64 v78; // [rsp+268h] [rbp+168h]
  __int64 *v79; // [rsp+270h] [rbp+170h]
  __int64 v80; // [rsp+278h] [rbp+178h]
  __int64 *v81; // [rsp+280h] [rbp+180h]
  __int64 v82; // [rsp+288h] [rbp+188h]
  __int64 *v83; // [rsp+290h] [rbp+190h]
  __int64 v84; // [rsp+298h] [rbp+198h]
  __int64 *v85; // [rsp+2A0h] [rbp+1A0h]
  __int64 v86; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v87; // [rsp+2B0h] [rbp+1B0h]
  __int64 v88; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v89; // [rsp+2C0h] [rbp+1C0h]
  __int64 v90; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v91; // [rsp+2D0h] [rbp+1D0h]
  __int64 v92; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v93; // [rsp+2E0h] [rbp+1E0h]
  __int64 v94; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v95; // [rsp+2F0h] [rbp+1F0h]
  __int64 v96; // [rsp+2F8h] [rbp+1F8h]

  if ( dword_1C0078020 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x800000000000uLL) )
    {
      v4 = *v1;
      v6 = v2[89];
      v7 = v2[92];
      v8 = v2[90];
      v9 = v2[87];
      v10 = v2[88];
      v11 = v2[86];
      v17 = *((_QWORD *)v1 + 14);
      v18 = *((_QWORD *)v1 + 15);
      v12 = *((_DWORD *)v1 + 32);
      v13 = *((_DWORD *)v1 + 33);
      v14 = *((_DWORD *)v1 + 34);
      v15 = *((_DWORD *)v1 + 35);
      v16 = *((_DWORD *)v1 + 36);
      v19 = *((_QWORD *)v1 + 10);
      v20 = *((_QWORD *)v1 + 11);
      v21 = *((_QWORD *)v1 + 3);
      v22 = *((_QWORD *)v1 + 4);
      v23 = *((_QWORD *)v1 + 5);
      v24 = *((_QWORD *)v1 + 6);
      v25 = *((_QWORD *)v1 + 7);
      v26 = *((_QWORD *)v1 + 8);
      v27 = *((_QWORD *)v1 + 9);
      v28 = *((_QWORD *)v1 + 12);
      v29 = *((_QWORD *)v1 + 13);
      v30 = *((_QWORD *)v1 + 1);
      v31 = *((_QWORD *)v1 + 2);
      v33 = v2 + 1956;
      v35 = &v5;
      v37 = v2 + 2158;
      v39 = v2 + 2162;
      v41 = v2 + 1960;
      v43 = &v4;
      v45 = &v6;
      v47 = &v7;
      v49 = &v8;
      v5 = v3;
      v34 = 16LL;
      v36 = 4LL;
      v38 = 16LL;
      v40 = 8LL;
      v42 = 16LL;
      v44 = 1LL;
      v46 = 4LL;
      v48 = 4LL;
      v50 = 4LL;
      v51 = &v9;
      v53 = &v10;
      v55 = &v11;
      v57 = &v17;
      v59 = &v18;
      v61 = &v12;
      v63 = &v13;
      v65 = &v14;
      v67 = &v15;
      v69 = &v16;
      v71 = &v19;
      v73 = &v20;
      v75 = &v21;
      v77 = &v22;
      v79 = &v23;
      v81 = &v24;
      v83 = &v25;
      v85 = &v26;
      v87 = &v27;
      v89 = &v28;
      v91 = &v29;
      v93 = &v30;
      v95 = &v31;
      v52 = 4LL;
      v54 = 4LL;
      v56 = 4LL;
      v58 = 8LL;
      v60 = 8LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 8LL;
      v74 = 8LL;
      v76 = 8LL;
      v78 = 8LL;
      v80 = 8LL;
      v82 = 8LL;
      v84 = 8LL;
      v86 = 8LL;
      v88 = 8LL;
      v90 = 8LL;
      v92 = 8LL;
      v94 = 8LL;
      v96 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0078020,
        &unk_1C0057A13,
        v0,
        (LPCGUID)v1,
        0x22u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
