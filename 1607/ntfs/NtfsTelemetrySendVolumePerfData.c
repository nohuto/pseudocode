/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C01073BC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsLogIoLatencySummary @ 0x1C0107980 (NtfsLogIoLatencySummary.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C01079DC (FsLibSummarizeVolumePerfData.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  _QWORD *v5; // rdx
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r12
  unsigned __int16 v10; // di
  __int64 v11; // r13
  unsigned __int16 v12; // si
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  int v16; // eax
  _WORD v18[2]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v19; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v20; // [rsp+80h] [rbp-88h] BYREF
  __int16 v21; // [rsp+84h] [rbp-84h] BYREF
  __int16 v22; // [rsp+88h] [rbp-80h] BYREF
  int v23; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v24; // [rsp+90h] [rbp-78h] BYREF
  int v25; // [rsp+94h] [rbp-74h] BYREF
  int v26; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v28; // [rsp+A0h] [rbp-68h] BYREF
  int v29; // [rsp+A4h] [rbp-64h] BYREF
  int v30; // [rsp+A8h] [rbp-60h] BYREF
  int v31; // [rsp+ACh] [rbp-5Ch] BYREF
  int v32; // [rsp+B0h] [rbp-58h] BYREF
  int v33; // [rsp+B4h] [rbp-54h] BYREF
  int v34; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-30h] BYREF
  LARGE_INTEGER v39; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-20h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v42; // [rsp+118h] [rbp+10h]
  int v43; // [rsp+120h] [rbp+18h]
  int v44; // [rsp+124h] [rbp+1Ch]
  int *v45; // [rsp+128h] [rbp+20h]
  int v46; // [rsp+130h] [rbp+28h]
  int v47; // [rsp+134h] [rbp+2Ch]
  __int64 v48; // [rsp+138h] [rbp+30h]
  int v49; // [rsp+140h] [rbp+38h]
  int v50; // [rsp+144h] [rbp+3Ch]
  __int64 v51; // [rsp+148h] [rbp+40h]
  int v52; // [rsp+150h] [rbp+48h]
  int v53; // [rsp+154h] [rbp+4Ch]
  int *v54; // [rsp+158h] [rbp+50h]
  int v55; // [rsp+160h] [rbp+58h]
  int v56; // [rsp+164h] [rbp+5Ch]
  int *v57; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  int *v60; // [rsp+178h] [rbp+70h]
  int v61; // [rsp+180h] [rbp+78h]
  int v62; // [rsp+184h] [rbp+7Ch]
  int *v63; // [rsp+188h] [rbp+80h]
  int v64; // [rsp+190h] [rbp+88h]
  int v65; // [rsp+194h] [rbp+8Ch]
  int *v66; // [rsp+198h] [rbp+90h]
  int v67; // [rsp+1A0h] [rbp+98h]
  int v68; // [rsp+1A4h] [rbp+9Ch]
  int *v69; // [rsp+1A8h] [rbp+A0h]
  int v70; // [rsp+1B0h] [rbp+A8h]
  int v71; // [rsp+1B4h] [rbp+ACh]
  __int64 *v72; // [rsp+1B8h] [rbp+B0h]
  int v73; // [rsp+1C0h] [rbp+B8h]
  int v74; // [rsp+1C4h] [rbp+BCh]
  _WORD *v75; // [rsp+1C8h] [rbp+C0h]
  int v76; // [rsp+1D0h] [rbp+C8h]
  int v77; // [rsp+1D4h] [rbp+CCh]
  __int64 v78; // [rsp+1D8h] [rbp+D0h]
  int v79; // [rsp+1E0h] [rbp+D8h]
  int v80; // [rsp+1E4h] [rbp+DCh]
  __int16 *v81; // [rsp+1E8h] [rbp+E0h]
  __int64 v82; // [rsp+1F0h] [rbp+E8h]
  __int64 v83; // [rsp+1F8h] [rbp+F0h]
  int v84; // [rsp+200h] [rbp+F8h]
  int v85; // [rsp+204h] [rbp+FCh]
  __int16 *v86; // [rsp+208h] [rbp+100h]
  __int64 v87; // [rsp+210h] [rbp+108h]
  __int64 v88; // [rsp+218h] [rbp+110h]
  int v89; // [rsp+220h] [rbp+118h]
  int v90; // [rsp+224h] [rbp+11Ch]
  __int16 *v91; // [rsp+228h] [rbp+120h]
  __int64 v92; // [rsp+230h] [rbp+128h]
  __int64 v93; // [rsp+238h] [rbp+130h]
  int v94; // [rsp+240h] [rbp+138h]
  int v95; // [rsp+244h] [rbp+13Ch]
  __int16 *v96; // [rsp+248h] [rbp+140h]
  __int64 v97; // [rsp+250h] [rbp+148h]
  __int64 v98; // [rsp+258h] [rbp+150h]
  int v99; // [rsp+260h] [rbp+158h]
  int v100; // [rsp+264h] [rbp+15Ch]
  LARGE_INTEGER *v101; // [rsp+268h] [rbp+160h]
  __int64 v102; // [rsp+270h] [rbp+168h]
  __int64 *v103; // [rsp+278h] [rbp+170h]
  __int64 v104; // [rsp+280h] [rbp+178h]
  __int64 *v105; // [rsp+288h] [rbp+180h]
  __int64 v106; // [rsp+290h] [rbp+188h]
  __int64 *v107; // [rsp+298h] [rbp+190h]
  __int64 v108; // [rsp+2A0h] [rbp+198h]
  int *v109; // [rsp+2A8h] [rbp+1A0h]
  __int64 v110; // [rsp+2B0h] [rbp+1A8h]
  __int64 v111; // [rsp+2B8h] [rbp+1B0h]
  int v112; // [rsp+2C0h] [rbp+1B8h]
  int v113; // [rsp+2C4h] [rbp+1BCh]
  int *v114; // [rsp+2C8h] [rbp+1C0h]
  __int64 v115; // [rsp+2D0h] [rbp+1C8h]
  __int64 v116; // [rsp+2D8h] [rbp+1D0h]
  int v117; // [rsp+2E0h] [rbp+1D8h]
  int v118; // [rsp+2E4h] [rbp+1DCh]
  int *v119; // [rsp+2E8h] [rbp+1E0h]
  __int64 v120; // [rsp+2F0h] [rbp+1E8h]
  __int64 v121; // [rsp+2F8h] [rbp+1F0h]
  int v122; // [rsp+300h] [rbp+1F8h]
  int v123; // [rsp+304h] [rbp+1FCh]
  int *v124; // [rsp+308h] [rbp+200h]
  __int64 v125; // [rsp+310h] [rbp+208h]
  __int64 v126; // [rsp+318h] [rbp+210h]
  int v127; // [rsp+320h] [rbp+218h]
  int v128; // [rsp+324h] [rbp+21Ch]
  int *v129; // [rsp+328h] [rbp+220h]
  __int64 v130; // [rsp+330h] [rbp+228h]
  __int64 v131; // [rsp+338h] [rbp+230h]
  int v132; // [rsp+340h] [rbp+238h]
  int v133; // [rsp+344h] [rbp+23Ch]
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  v3 = &retaddr;
  v5 = (_QWORD *)(a2 + 8448);
  LOBYTE(v18[0]) = 0;
  if ( qword_1C0079450 )
  {
    if ( *v5 )
    {
      FsLibSummarizeVolumePerfData(
        (unsigned int)&TelemetryGlobalPerfContext,
        (_DWORD)v5,
        a3,
        NtfsPerformanceFrequency.LowPart,
        (__int64)v18,
        (__int64)&v38,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v24,
        (__int64)&v23);
      LOBYTE(v3) = NtfsLogIoLatencySummary(a1, a2);
      if ( !LOBYTE(v18[0]) )
      {
        v7 = qword_1C0079468;
        v8 = qword_1C0079470;
        v9 = qword_1C0079478;
        v10 = v27 + v26;
        v11 = qword_1C0079488;
        v12 = v27 + v26 + v25;
        v40 = qword_1C0079480;
        LOBYTE(v3) = qword_1C0079380;
        if ( v37 > qword_1C0079380
          || (LOBYTE(v3) = qword_1C00793C8, v36 > qword_1C00793C8)
          || (LOBYTE(v3) = qword_1C0079410, v35 > qword_1C0079410) )
        {
          if ( dword_1C0078020 > 5u )
          {
            LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x200000000000uLL);
            if ( (_BYTE)v3 )
            {
              v16 = *(_DWORD *)(a2 + 8656);
              v44 = 0;
              v47 = 0;
              v50 = 0;
              v53 = 0;
              v56 = 0;
              v59 = 0;
              v62 = 0;
              v65 = 0;
              v68 = 0;
              v71 = 0;
              v74 = 0;
              v28 = v16;
              v30 = 2;
              v31 = 2;
              v32 = 2;
              v39 = NtfsPerformanceFrequency;
              LODWORD(v36) = v24;
              LODWORD(v37) = v23;
              v42 = a2 + 7824;
              v45 = &v28;
              v48 = a2 + 8632;
              v51 = a2 + 8648;
              v33 = v13;
              v54 = &v29;
              v57 = &v30;
              v60 = &v31;
              v63 = &v32;
              v66 = &v33;
              v69 = &v34;
              v72 = &v35;
              LODWORD(v35) = v14;
              v75 = v18;
              v29 = 18;
              v34 = v15;
              v18[0] = dword_1C0079358;
              v19 = dword_1C007935C;
              v20 = word_1C00793A0;
              v21 = dword_1C00793A4;
              v22 = dword_1C00793EC;
              LOWORD(v23) = v12;
              LOWORD(v24) = v12;
              LOWORD(v25) = v12;
              LOWORD(v26) = v10;
              LOWORD(v27) = v15;
              v43 = 16;
              v46 = 4;
              v49 = 16;
              v52 = 8;
              v55 = 4;
              v58 = 4;
              v61 = 4;
              v64 = 4;
              v67 = 4;
              v70 = 4;
              v73 = 4;
              v76 = 2;
              v77 = 0;
              v78 = qword_1C0079360;
              v79 = 4 * (unsigned __int16)dword_1C0079358;
              v81 = &v19;
              v83 = qword_1C0079368;
              v84 = 4 * (unsigned __int16)dword_1C007935C;
              v86 = &v20;
              v88 = qword_1C00793A8;
              v89 = 4 * (unsigned __int16)word_1C00793A0;
              v91 = &v21;
              v93 = qword_1C00793B0;
              v94 = 4 * (unsigned __int16)dword_1C00793A4;
              v96 = &v22;
              v98 = qword_1C00793F8;
              v99 = 4 * (unsigned __int16)dword_1C00793EC;
              v101 = &v39;
              v103 = &v38;
              v105 = &v36;
              v107 = &v37;
              v109 = &v23;
              v80 = 0;
              v85 = 0;
              v82 = 2LL;
              v87 = 2LL;
              v90 = 0;
              v92 = 2LL;
              v112 = 2 * v12;
              v114 = &v24;
              v117 = 8 * v12;
              v122 = v117;
              v124 = &v26;
              v95 = 0;
              v97 = 2LL;
              v100 = 0;
              v102 = 8LL;
              v104 = 8LL;
              v106 = 4LL;
              v108 = 4LL;
              v110 = 2LL;
              v111 = v11;
              v113 = 0;
              v115 = 2LL;
              v116 = v7;
              v118 = 0;
              v119 = &v25;
              v120 = 2LL;
              v121 = v9;
              v123 = 0;
              v127 = 8 * v10;
              v129 = &v27;
              v131 = v40;
              v132 = 8 * (unsigned __int16)v15;
              v125 = 2LL;
              v126 = v8;
              v128 = 0;
              v130 = 2LL;
              v133 = 0;
              LOBYTE(v3) = TlgWrite(
                             (TraceLoggingHProvider)&dword_1C0078020,
                             &unk_1C0056779,
                             0LL,
                             (LPCGUID)(unsigned __int16)dword_1C00793A4,
                             0x25u,
                             (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
