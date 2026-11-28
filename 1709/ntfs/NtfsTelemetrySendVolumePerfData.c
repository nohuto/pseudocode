/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C00B1480
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C013D6DC (FsLibSummarizeVolumePerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C014E9A4 (NtfsLogIoLatencySummary.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  const GUID *v11; // r9
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r14d
  _WORD v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v21; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v22; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v23; // [rsp+54h] [rbp-B4h] BYREF
  __int16 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v25; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v27; // [rsp+64h] [rbp-A4h] BYREF
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch]
  int v30; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-94h] BYREF
  int v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v34; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+84h] [rbp-84h] BYREF
  int v36; // [rsp+88h] [rbp-80h] BYREF
  int v37; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+94h] [rbp-74h] BYREF
  int v40; // [rsp+98h] [rbp-70h] BYREF
  int v41; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER v44; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+F0h] [rbp-18h]
  int v49; // [rsp+F4h] [rbp-14h]
  int *v50; // [rsp+F8h] [rbp-10h]
  int v51; // [rsp+100h] [rbp-8h]
  int v52; // [rsp+104h] [rbp-4h]
  __int64 v53; // [rsp+108h] [rbp+0h]
  int v54; // [rsp+110h] [rbp+8h]
  int v55; // [rsp+114h] [rbp+Ch]
  __int64 v56; // [rsp+118h] [rbp+10h]
  int v57; // [rsp+120h] [rbp+18h]
  int v58; // [rsp+124h] [rbp+1Ch]
  int *v59; // [rsp+128h] [rbp+20h]
  int v60; // [rsp+130h] [rbp+28h]
  int v61; // [rsp+134h] [rbp+2Ch]
  int *v62; // [rsp+138h] [rbp+30h]
  int v63; // [rsp+140h] [rbp+38h]
  int v64; // [rsp+144h] [rbp+3Ch]
  int *v65; // [rsp+148h] [rbp+40h]
  int v66; // [rsp+150h] [rbp+48h]
  int v67; // [rsp+154h] [rbp+4Ch]
  int *v68; // [rsp+158h] [rbp+50h]
  int v69; // [rsp+160h] [rbp+58h]
  int v70; // [rsp+164h] [rbp+5Ch]
  int *v71; // [rsp+168h] [rbp+60h]
  int v72; // [rsp+170h] [rbp+68h]
  int v73; // [rsp+174h] [rbp+6Ch]
  int *v74; // [rsp+178h] [rbp+70h]
  int v75; // [rsp+180h] [rbp+78h]
  int v76; // [rsp+184h] [rbp+7Ch]
  int *v77; // [rsp+188h] [rbp+80h]
  int v78; // [rsp+190h] [rbp+88h]
  int v79; // [rsp+194h] [rbp+8Ch]
  int *v80; // [rsp+198h] [rbp+90h]
  int v81; // [rsp+1A0h] [rbp+98h]
  int v82; // [rsp+1A4h] [rbp+9Ch]
  _WORD *v83; // [rsp+1A8h] [rbp+A0h]
  int v84; // [rsp+1B0h] [rbp+A8h]
  int v85; // [rsp+1B4h] [rbp+ACh]
  __int64 v86; // [rsp+1B8h] [rbp+B0h]
  int v87; // [rsp+1C0h] [rbp+B8h]
  int v88; // [rsp+1C4h] [rbp+BCh]
  unsigned __int16 *v89; // [rsp+1C8h] [rbp+C0h]
  __int64 v90; // [rsp+1D0h] [rbp+C8h]
  const GUID *v91; // [rsp+1D8h] [rbp+D0h]
  int v92; // [rsp+1E0h] [rbp+D8h]
  int v93; // [rsp+1E4h] [rbp+DCh]
  unsigned __int16 *v94; // [rsp+1E8h] [rbp+E0h]
  __int64 v95; // [rsp+1F0h] [rbp+E8h]
  __int64 v96; // [rsp+1F8h] [rbp+F0h]
  int v97; // [rsp+200h] [rbp+F8h]
  int v98; // [rsp+204h] [rbp+FCh]
  unsigned __int16 *v99; // [rsp+208h] [rbp+100h]
  __int64 v100; // [rsp+210h] [rbp+108h]
  __int64 v101; // [rsp+218h] [rbp+110h]
  int v102; // [rsp+220h] [rbp+118h]
  int v103; // [rsp+224h] [rbp+11Ch]
  __int16 *v104; // [rsp+228h] [rbp+120h]
  __int64 v105; // [rsp+230h] [rbp+128h]
  __int64 v106; // [rsp+238h] [rbp+130h]
  int v107; // [rsp+240h] [rbp+138h]
  int v108; // [rsp+244h] [rbp+13Ch]
  LARGE_INTEGER *v109; // [rsp+248h] [rbp+140h]
  __int64 v110; // [rsp+250h] [rbp+148h]
  __int64 *v111; // [rsp+258h] [rbp+150h]
  __int64 v112; // [rsp+260h] [rbp+158h]
  int *v113; // [rsp+268h] [rbp+160h]
  __int64 v114; // [rsp+270h] [rbp+168h]
  __int64 *v115; // [rsp+278h] [rbp+170h]
  __int64 v116; // [rsp+280h] [rbp+178h]
  __int16 *v117; // [rsp+288h] [rbp+180h]
  __int64 v118; // [rsp+290h] [rbp+188h]
  __int64 v119; // [rsp+298h] [rbp+190h]
  int v120; // [rsp+2A0h] [rbp+198h]
  int v121; // [rsp+2A4h] [rbp+19Ch]
  __int16 *v122; // [rsp+2A8h] [rbp+1A0h]
  __int64 v123; // [rsp+2B0h] [rbp+1A8h]
  __int64 v124; // [rsp+2B8h] [rbp+1B0h]
  int v125; // [rsp+2C0h] [rbp+1B8h]
  int v126; // [rsp+2C4h] [rbp+1BCh]
  __int16 *v127; // [rsp+2C8h] [rbp+1C0h]
  __int64 v128; // [rsp+2D0h] [rbp+1C8h]
  __int64 v129; // [rsp+2D8h] [rbp+1D0h]
  int v130; // [rsp+2E0h] [rbp+1D8h]
  int v131; // [rsp+2E4h] [rbp+1DCh]
  int *v132; // [rsp+2E8h] [rbp+1E0h]
  __int64 v133; // [rsp+2F0h] [rbp+1E8h]
  __int64 v134; // [rsp+2F8h] [rbp+1F0h]
  int v135; // [rsp+300h] [rbp+1F8h]
  int v136; // [rsp+304h] [rbp+1FCh]
  int *v137; // [rsp+308h] [rbp+200h]
  __int64 v138; // [rsp+310h] [rbp+208h]
  __int64 v139; // [rsp+318h] [rbp+210h]
  int v140; // [rsp+320h] [rbp+218h]
  int v141; // [rsp+324h] [rbp+21Ch]
  _UNKNOWN *retaddr; // [rsp+360h] [rbp+258h] BYREF

  v3 = &retaddr;
  v43 = a2;
  v4 = a2 + 8448;
  LOBYTE(v20[0]) = 0;
  if ( qword_1C0083970 )
  {
    if ( *(_QWORD *)v4 )
    {
      FsLibSummarizeVolumePerfData(
        (unsigned int)&qword_1C0083970,
        v4,
        a3,
        NtfsPerformanceFrequency.LowPart,
        (__int64)v20,
        (__int64)&v42,
        (__int64)&v31,
        (__int64)&v30);
      LOBYTE(v3) = NtfsLogIoLatencySummary(a1, a2);
      if ( LOBYTE(v20[0]) )
      {
        if ( dword_1C0083090 > 5u )
        {
          LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x200000000000uLL);
          if ( (_BYTE)v3 )
          {
            v32 = *(_DWORD *)(a2 + 8600);
            v34 = 2;
            v35 = 2;
            v36 = 2;
            v37 = *(unsigned __int16 *)(v4 + 10);
            v33 = 18;
            v38 = *(unsigned __int16 *)qword_1C00839B8;
            v39 = *(unsigned __int16 *)(qword_1C00839B8 + 2);
            v7 = *(_QWORD **)v4;
            v40 = *(unsigned __int16 *)(qword_1C00839B8 + 4);
            v8 = v7[3];
            v9 = *(_QWORD *)(v8 + 16);
            v20[0] = *(_WORD *)(v8 + 12);
            v10 = v7[3];
            v11 = *(const GUID **)(v10 + 24);
            v21 = *(_WORD *)(v10 + 14);
            v12 = v7[7];
            v13 = *(_QWORD *)(v12 + 16);
            v22 = *(_WORD *)(v12 + 12);
            v14 = v7[7];
            v15 = *(_QWORD *)(v14 + 24);
            v23 = *(_WORD *)(v14 + 14);
            v16 = v7[11];
            v17 = *(_QWORD *)(v16 + 24);
            v18 = *(unsigned __int16 *)(v16 + 14);
            v49 = 0;
            v52 = 0;
            v55 = 0;
            v58 = 0;
            v44 = NtfsPerformanceFrequency;
            v45 = v42;
            v41 = v31;
            LODWORD(v42) = v30;
            LOWORD(v29) = word_1C00839A2;
            LOWORD(v28) = word_1C00839A2;
            LOWORD(v31) = word_1C00839A6;
            LOWORD(v30) = word_1C00839A6;
            v24 = v18;
            v47 = v43 + 7824;
            v50 = &v32;
            v25 = word_1C00839B0;
            v53 = v43 + 8576;
            v26 = word_1C00839A4;
            v61 = 0;
            v56 = v43 + 8592;
            v59 = &v33;
            v27 = word_1C00839A0;
            v48 = 16;
            v51 = 4;
            v54 = 16;
            v57 = 8;
            v60 = 4;
            v64 = 0;
            v67 = 0;
            v70 = 0;
            v73 = 0;
            v76 = 0;
            v79 = 0;
            v82 = 0;
            v85 = 0;
            v62 = &v34;
            v65 = &v35;
            v68 = &v36;
            v71 = &v37;
            v74 = &v38;
            v77 = &v39;
            v80 = &v40;
            v83 = v20;
            v87 = 8 * v20[0];
            v89 = &v21;
            v92 = 8 * v21;
            v94 = &v22;
            v97 = 8 * v22;
            v99 = &v23;
            v102 = 8 * v23;
            v104 = &v24;
            v107 = 8 * v18;
            v109 = &v44;
            v111 = &v45;
            v113 = &v41;
            v115 = &v42;
            v63 = 4;
            v66 = 4;
            v69 = 4;
            v72 = 4;
            v75 = 4;
            v78 = 4;
            v81 = 4;
            v84 = 2;
            v86 = v9;
            v88 = 0;
            v90 = 2LL;
            v91 = v11;
            v93 = 0;
            v95 = 2LL;
            v96 = v13;
            v98 = 0;
            v100 = 2LL;
            v101 = v15;
            v103 = 0;
            v105 = 2LL;
            v106 = v17;
            v108 = 0;
            v110 = 8LL;
            v112 = 8LL;
            v114 = 4LL;
            v116 = 4LL;
            v118 = 2LL;
            v117 = &v25;
            v119 = qword_1C00839A8;
            v121 = 0;
            v120 = 2 * (unsigned __int16)word_1C00839B0;
            v122 = &v26;
            v124 = qword_1C0083980;
            v125 = 8 * (unsigned __int16)word_1C00839A4;
            v127 = &v27;
            v129 = qword_1C0083990;
            v130 = 8 * (unsigned __int16)word_1C00839A0;
            v132 = &v28;
            v134 = qword_1C0083988;
            v135 = 8 * (unsigned __int16)word_1C00839A2;
            v137 = &v30;
            v139 = qword_1C0083998;
            v140 = 8 * (unsigned __int16)word_1C00839A6;
            v123 = 2LL;
            v126 = 0;
            v128 = 2LL;
            v131 = 0;
            v133 = 2LL;
            v136 = 0;
            v138 = 2LL;
            v141 = 0;
            LOBYTE(v3) = TlgWrite(
                           (TraceLoggingHProvider)&dword_1C0083090,
                           &unk_1C005E8E1,
                           0LL,
                           v11,
                           0x26u,
                           (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
  return (char)v3;
}
