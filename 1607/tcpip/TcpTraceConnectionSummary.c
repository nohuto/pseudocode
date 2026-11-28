/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C0121A60
 * Callers:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C0122BC0 (Template_pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 *     TraceLoggingProviderEnabled @ 0x1C01233A4 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateSz @ 0x1C012341C (_TlgCreateSz.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1, UCHAR a2, ULONGLONG a3)
{
  unsigned __int64 v3; // rax
  int v5; // r9d
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // r14d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  const struct _TlgProvider_t *v16; // rcx
  unsigned __int16 v17; // r15
  unsigned __int16 v18; // bx
  __int64 v19; // rax
  struct _KPROCESS *v20; // rcx
  unsigned int ProcessId; // eax
  __int64 **v22; // r9
  unsigned int BestRttEstimate; // eax
  __int64 v24; // r9
  char v25; // r8
  unsigned __int8 v26; // dl
  __int64 v27; // rax
  unsigned int v28; // ecx
  char v29; // al
  char v30; // al
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  const CHAR *ProcessImageFileName; // rax
  TraceLoggingHProvider v35; // rcx
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  char v39; // [rsp+F8h] [rbp-80h] BYREF
  char v40; // [rsp+F9h] [rbp-7Fh] BYREF
  bool v41; // [rsp+FAh] [rbp-7Eh] BYREF
  bool v42; // [rsp+FBh] [rbp-7Dh] BYREF
  bool v43; // [rsp+FCh] [rbp-7Ch] BYREF
  char v44; // [rsp+FDh] [rbp-7Bh] BYREF
  char v45; // [rsp+FEh] [rbp-7Ah] BYREF
  char v46; // [rsp+FFh] [rbp-79h] BYREF
  bool v47; // [rsp+100h] [rbp-78h] BYREF
  bool v48; // [rsp+101h] [rbp-77h] BYREF
  char v49; // [rsp+102h] [rbp-76h] BYREF
  __int16 v50; // [rsp+104h] [rbp-74h] BYREF
  int v51; // [rsp+108h] [rbp-70h] BYREF
  unsigned int v52; // [rsp+10Ch] [rbp-6Ch] BYREF
  unsigned int v53; // [rsp+110h] [rbp-68h] BYREF
  int v54; // [rsp+114h] [rbp-64h] BYREF
  unsigned int v55; // [rsp+118h] [rbp-60h] BYREF
  int v56; // [rsp+11Ch] [rbp-5Ch] BYREF
  int v57; // [rsp+120h] [rbp-58h] BYREF
  int v58; // [rsp+124h] [rbp-54h] BYREF
  int v59; // [rsp+128h] [rbp-50h] BYREF
  int v60; // [rsp+12Ch] [rbp-4Ch] BYREF
  int v61; // [rsp+130h] [rbp-48h] BYREF
  int v62; // [rsp+134h] [rbp-44h] BYREF
  int v63; // [rsp+138h] [rbp-40h] BYREF
  int v64; // [rsp+13Ch] [rbp-3Ch] BYREF
  int v65; // [rsp+140h] [rbp-38h] BYREF
  int v66; // [rsp+144h] [rbp-34h] BYREF
  int v67; // [rsp+148h] [rbp-30h] BYREF
  int v68; // [rsp+14Ch] [rbp-2Ch] BYREF
  int v69; // [rsp+150h] [rbp-28h] BYREF
  __int64 v70; // [rsp+158h] [rbp-20h] BYREF
  __int64 v71; // [rsp+160h] [rbp-18h] BYREF
  __int64 v72; // [rsp+168h] [rbp-10h] BYREF
  __int64 v73; // [rsp+170h] [rbp-8h] BYREF
  __int64 v74; // [rsp+178h] [rbp+0h] BYREF
  __int64 v75; // [rsp+180h] [rbp+8h] BYREF
  _BYTE v76[28]; // [rsp+188h] [rbp+10h] BYREF
  _BYTE v77[28]; // [rsp+1A4h] [rbp+2Ch] BYREF
  _QWORD v78[3]; // [rsp+1C0h] [rbp+48h] BYREF
  char pData[32]; // [rsp+1D8h] [rbp+60h] BYREF
  int *v80; // [rsp+1F8h] [rbp+80h]
  __int64 v81; // [rsp+200h] [rbp+88h]
  _DWORD *v82; // [rsp+208h] [rbp+90h]
  __int64 v83; // [rsp+210h] [rbp+98h]
  _BYTE *v84; // [rsp+218h] [rbp+A0h]
  _DWORD v85[2]; // [rsp+220h] [rbp+A8h] BYREF
  _DWORD *v86; // [rsp+228h] [rbp+B0h]
  __int64 v87; // [rsp+230h] [rbp+B8h]
  _BYTE *v88; // [rsp+238h] [rbp+C0h]
  _DWORD v89[2]; // [rsp+240h] [rbp+C8h] BYREF
  char *v90; // [rsp+248h] [rbp+D0h]
  __int64 v91; // [rsp+250h] [rbp+D8h]
  unsigned int *v92; // [rsp+258h] [rbp+E0h]
  __int64 v93; // [rsp+260h] [rbp+E8h]
  __int64 *v94; // [rsp+268h] [rbp+F0h]
  __int64 v95; // [rsp+270h] [rbp+F8h]
  __int64 *v96; // [rsp+278h] [rbp+100h]
  __int64 v97; // [rsp+280h] [rbp+108h]
  __int64 *v98; // [rsp+288h] [rbp+110h]
  __int64 v99; // [rsp+290h] [rbp+118h]
  unsigned int *v100; // [rsp+298h] [rbp+120h]
  __int64 v101; // [rsp+2A0h] [rbp+128h]
  int *v102; // [rsp+2A8h] [rbp+130h]
  __int64 v103; // [rsp+2B0h] [rbp+138h]
  int *v104; // [rsp+2B8h] [rbp+140h]
  __int64 v105; // [rsp+2C0h] [rbp+148h]
  char *v106; // [rsp+2C8h] [rbp+150h]
  __int64 v107; // [rsp+2D0h] [rbp+158h]
  bool *v108; // [rsp+2D8h] [rbp+160h]
  __int64 v109; // [rsp+2E0h] [rbp+168h]
  bool *v110; // [rsp+2E8h] [rbp+170h]
  __int64 v111; // [rsp+2F0h] [rbp+178h]
  bool *v112; // [rsp+2F8h] [rbp+180h]
  __int64 v113; // [rsp+300h] [rbp+188h]
  char *v114; // [rsp+308h] [rbp+190h]
  __int64 v115; // [rsp+310h] [rbp+198h]
  char *v116; // [rsp+318h] [rbp+1A0h]
  __int64 v117; // [rsp+320h] [rbp+1A8h]
  int *v118; // [rsp+328h] [rbp+1B0h]
  __int64 v119; // [rsp+330h] [rbp+1B8h]
  int *v120; // [rsp+338h] [rbp+1C0h]
  __int64 v121; // [rsp+340h] [rbp+1C8h]
  int *v122; // [rsp+348h] [rbp+1D0h]
  __int64 v123; // [rsp+350h] [rbp+1D8h]
  __int64 *v124; // [rsp+358h] [rbp+1E0h]
  __int64 v125; // [rsp+360h] [rbp+1E8h]
  __int64 *v126; // [rsp+368h] [rbp+1F0h]
  __int64 v127; // [rsp+370h] [rbp+1F8h]
  __int64 *v128; // [rsp+378h] [rbp+200h]
  __int64 v129; // [rsp+380h] [rbp+208h]
  int *v130; // [rsp+388h] [rbp+210h]
  __int64 v131; // [rsp+390h] [rbp+218h]
  char *v132; // [rsp+398h] [rbp+220h]
  __int64 v133; // [rsp+3A0h] [rbp+228h]
  bool *v134; // [rsp+3A8h] [rbp+230h]
  __int64 v135; // [rsp+3B0h] [rbp+238h]
  int *v136; // [rsp+3B8h] [rbp+240h]
  __int64 v137; // [rsp+3C0h] [rbp+248h]
  bool *v138; // [rsp+3C8h] [rbp+250h]
  __int64 v139; // [rsp+3D0h] [rbp+258h]
  int *v140; // [rsp+3D8h] [rbp+260h]
  __int64 v141; // [rsp+3E0h] [rbp+268h]
  char *v142; // [rsp+3E8h] [rbp+270h]
  __int64 v143; // [rsp+3F0h] [rbp+278h]
  int *v144; // [rsp+3F8h] [rbp+280h]
  __int64 v145; // [rsp+400h] [rbp+288h]
  int *v146; // [rsp+408h] [rbp+290h]
  __int64 v147; // [rsp+410h] [rbp+298h]
  int *v148; // [rsp+418h] [rbp+2A0h]
  __int64 v149; // [rsp+420h] [rbp+2A8h]
  int *v150; // [rsp+428h] [rbp+2B0h]
  __int64 v151; // [rsp+430h] [rbp+2B8h]
  int *v152; // [rsp+438h] [rbp+2C0h]
  __int64 v153; // [rsp+440h] [rbp+2C8h]
  int *v154; // [rsp+448h] [rbp+2D0h]
  __int64 v155; // [rsp+450h] [rbp+2D8h]
  __int16 *v156; // [rsp+458h] [rbp+2E0h]
  __int64 v157; // [rsp+460h] [rbp+2E8h]
  int *v158; // [rsp+468h] [rbp+2F0h]
  __int64 v159; // [rsp+470h] [rbp+2F8h]
  int *v160; // [rsp+478h] [rbp+300h]
  __int64 v161; // [rsp+480h] [rbp+308h]
  char v162[16]; // [rsp+488h] [rbp+310h] BYREF

  LOWORD(v3) = *(_WORD *)(a1 + 560);
  if ( (v3 & 1) != 0 && (v3 & 2) != 0 && (v3 & 4) != 0 )
  {
    if ( dword_1C01C9064 == 1 )
    {
      LOBYTE(v3) = dword_1C01CFF34;
      if ( dword_1C01CFF34 < 0 )
      {
        v78[0] = a1;
        v78[1] = 0LL;
        v5 = a1;
        v6 = *(_QWORD **)(a1 + 664);
        v7 = v6[1];
        v8 = (_DWORD *)v6[2];
        LOBYTE(v3) = Template_pxxxxxxqqqqqqqqqqqqxqqxqqx(
                       v7,
                       (_DWORD)v8,
                       (unsigned int)v78,
                       v5,
                       *(_QWORD *)*v6,
                       *(_QWORD *)(*v6 + 16LL),
                       *(_QWORD *)(*v6 + 8LL),
                       *(_QWORD *)(*v6 + 24LL),
                       *(_QWORD *)(*v6 + 32LL),
                       *(_QWORD *)(*v6 + 40LL),
                       v8[21],
                       v8[22],
                       v8[6],
                       v8[5],
                       v8[1],
                       v8[36],
                       *v8,
                       *(_DWORD *)(v7 + 76),
                       *(_DWORD *)(v7 + 68),
                       *(_DWORD *)(v7 + 72),
                       *(_DWORD *)(v7 + 16),
                       *(_DWORD *)(v7 + 20),
                       *(_QWORD *)(v7 + 24),
                       *(_DWORD *)(v7 + 32),
                       *(_DWORD *)(v7 + 36),
                       *(_QWORD *)(v7 + 40),
                       *(_DWORD *)v7,
                       *(_DWORD *)(v7 + 4),
                       *(_QWORD *)(v7 + 8));
      }
    }
    if ( !TcpIsServerSKU )
    {
      LOBYTE(v3) = TraceLoggingProviderEnabled((TraceLoggingHProvider)a1, a2, a3);
      if ( (_BYTE)v3 )
      {
        if ( (unsigned int)TcpEventCount >= 0x64
          || (v9 = *(_QWORD *)(a1 + 56), v3 = 1000 * (v9 / 0x3E8), v9 % 0x3E8 >= 2) )
        {
          if ( (unsigned int)TcpLargeSendEventCount >= 0xA
            || (v3 = *(_QWORD *)(a1 + 664), **(_QWORD **)v3 < 0xF4240uLL)
            || (v11 = *(_QWORD *)(a1 + 56), v3 = 1000 * (v11 / 0x3E8), v11 % 0x3E8 >= 0x190) )
          {
            if ( (unsigned int)TcpLedbatEventCount < 0xA
              && (LOBYTE(v3) = *(_BYTE *)(a1 + 575) & 7, (_BYTE)v3 == 4)
              && (v12 = *(_QWORD *)(a1 + 56), v3 = 1000 * (v12 / 0x3E8), v12 % 0x3E8 < 0x1F4) )
            {
              v10 = 3;
              ++TcpLedbatEventCount;
            }
            else
            {
              if ( (unsigned int)TcpFastopenEventCount >= 0xA )
                return v3;
              if ( (*(_BYTE *)(a1 + 122) & 0x1E) == 0 )
                return v3;
              v13 = *(_QWORD *)(a1 + 56);
              v3 = 1000 * (v13 / 0x3E8);
              if ( v13 % 0x3E8 >= 0x1F4 )
                return v3;
              v10 = 4;
              ++TcpFastopenEventCount;
            }
          }
          else
          {
            v10 = 2;
            ++TcpLargeSendEventCount;
          }
        }
        else
        {
          v10 = 1;
          ++TcpEventCount;
        }
        v14 = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 624)) / 10000LL;
        v15 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v76,
          *(int **)v15,
          *(_DWORD *)(v15 + 8),
          *(_WORD *)(a1 + 112));
        LOBYTE(v3) = INETADDR_SETSOCKADDR(
                       *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                       (__int64)v77,
                       *(int **)(*(_QWORD *)(a1 + 24) + 16LL),
                       *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                       *(_WORD *)(a1 + 114));
        v17 = 16;
        if ( (unsigned int)dword_1C01C8AC0 > 0x10 )
        {
          LOBYTE(v3) = TlgKeywordOn(v16, 0x200000000000uLL);
          if ( (_BYTE)v3 )
          {
            v18 = 16;
            v19 = *(_QWORD *)(a1 + 16);
            v51 = *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 8LL);
            v20 = *(struct _KPROCESS **)(a1 + 608);
            if ( *(_WORD *)(v19 + 24) == 23 )
            {
              v18 = 28;
              v17 = 28;
            }
            v39 = *(_BYTE *)(a1 + 588) >> 7;
            ProcessId = (unsigned int)PsGetProcessId(v20);
            v22 = *(__int64 ***)(a1 + 664);
            v52 = ProcessId;
            v70 = **v22;
            v71 = (*v22)[2];
            v72 = v14;
            BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
            v25 = *(_BYTE *)(a1 + 576);
            v26 = *(_BYTE *)(a1 + 580);
            v53 = BestRttEstimate >> 10;
            v54 = *(_DWORD *)(a1 + 164);
            v27 = *(_QWORD *)(v24 + 8);
            v28 = *(_DWORD *)(v27 + 72);
            if ( *(_DWORD *)(v27 + 68) > v28 )
              v28 = *(_DWORD *)(v27 + 68);
            v29 = *(_BYTE *)(a1 + 116) & 1;
            v55 = v28;
            v40 = v29;
            v41 = (v25 & 8) != 0;
            v42 = (v25 & 0x10) != 0;
            v43 = (v25 & 0x20) != 0;
            v44 = v26 & 7;
            v45 = *(_BYTE *)(v24 + 80) & 7;
            v56 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 20LL);
            v57 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 80LL);
            v58 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 24LL);
            v73 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 24LL);
            v74 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 40LL);
            v30 = *(_BYTE *)(a1 + 575);
            v75 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL);
            v59 = v10;
            v46 = v30 & 7;
            v47 = (v25 & 4) != 0;
            v60 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 140LL);
            v48 = (v26 & 0x40) != 0;
            v61 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 148LL);
            v49 = v26 >> 7;
            v62 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 152LL);
            v63 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 108LL);
            v64 = **(_DWORD **)(v24 + 16);
            v65 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 4LL);
            v66 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL);
            v31 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 144LL);
            v50 = *(_WORD *)(a1 + 114);
            v67 = v31;
            v32 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0xF;
            v68 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 156LL);
            v33 = *(_QWORD *)(a1 + 608);
            v69 = v32;
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(v33);
            v81 = 4LL;
            v80 = &v51;
            v82 = v85;
            v84 = v76;
            v86 = v89;
            v88 = v77;
            v89[0] = v17;
            v90 = &v39;
            v92 = &v52;
            v94 = &v70;
            v96 = &v71;
            v98 = &v72;
            v83 = 2LL;
            v85[0] = v18;
            v85[1] = 0;
            v87 = 2LL;
            v89[1] = 0;
            v91 = 1LL;
            v93 = 4LL;
            v95 = 8LL;
            v97 = 8LL;
            v99 = 8LL;
            v101 = 4LL;
            v100 = &v53;
            v102 = &v54;
            v104 = (int *)&v55;
            v106 = &v40;
            v108 = &v41;
            v110 = &v42;
            v112 = &v43;
            v114 = &v44;
            v116 = &v45;
            v118 = &v56;
            v120 = &v57;
            v122 = &v58;
            v124 = &v73;
            v126 = &v74;
            v128 = &v75;
            v130 = &v59;
            v132 = &v46;
            v134 = &v47;
            v136 = &v60;
            v138 = &v48;
            v140 = &v61;
            v142 = &v49;
            v144 = &v62;
            v146 = &v63;
            v148 = &v64;
            v150 = &v65;
            v152 = &v66;
            v103 = 4LL;
            v105 = 4LL;
            v107 = 1LL;
            v109 = 1LL;
            v111 = 1LL;
            v113 = 1LL;
            v115 = 1LL;
            v117 = 1LL;
            v119 = 4LL;
            v121 = 4LL;
            v123 = 4LL;
            v125 = 8LL;
            v127 = 8LL;
            v129 = 8LL;
            v131 = 4LL;
            v133 = 1LL;
            v135 = 1LL;
            v137 = 4LL;
            v139 = 1LL;
            v141 = 4LL;
            v143 = 1LL;
            v145 = 4LL;
            v147 = 4LL;
            v149 = 4LL;
            v151 = 4LL;
            v153 = 4LL;
            v155 = 4LL;
            v154 = &v67;
            v157 = 2LL;
            v156 = &v50;
            v158 = &v68;
            v160 = &v69;
            v159 = 4LL;
            v161 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v162, ProcessImageFileName);
            LOBYTE(v3) = TlgWrite(v35, &unk_1C01A2AD1, v36, v37, 0x2Cu, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
  return v3;
}
