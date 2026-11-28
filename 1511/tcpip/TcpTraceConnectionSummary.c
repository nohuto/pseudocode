/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C011BB78
 * Callers:
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C0001150 (TraceLoggingProviderEnabled.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0070948 (TcpTcbGetBestRttEstimate.c)
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C011C820 (Template_pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1, UCHAR a2, ULONGLONG a3)
{
  unsigned __int64 v3; // rax
  int v5; // r9d
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r8
  ULONGLONG v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  unsigned __int16 v14; // r14
  unsigned __int16 v15; // bx
  __int64 v16; // rax
  struct _KPROCESS *v17; // rcx
  unsigned int ProcessId; // eax
  __int64 **v19; // r8
  __int64 v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rax
  unsigned int v23; // ecx
  char v24; // al
  char v25; // cl
  char v26; // al
  const struct _TlgProvider_t *v27; // rcx
  bool v29; // [rsp+F8h] [rbp-80h] BYREF
  char v30; // [rsp+F9h] [rbp-7Fh] BYREF
  bool v31; // [rsp+FAh] [rbp-7Eh] BYREF
  bool v32; // [rsp+FBh] [rbp-7Dh] BYREF
  char v33; // [rsp+FCh] [rbp-7Ch] BYREF
  char v34; // [rsp+FDh] [rbp-7Bh] BYREF
  char v35; // [rsp+FEh] [rbp-7Ah] BYREF
  unsigned int v36; // [rsp+100h] [rbp-78h] BYREF
  int v37; // [rsp+104h] [rbp-74h] BYREF
  unsigned int v38; // [rsp+108h] [rbp-70h] BYREF
  int v39; // [rsp+10Ch] [rbp-6Ch] BYREF
  int v40; // [rsp+110h] [rbp-68h] BYREF
  int v41; // [rsp+114h] [rbp-64h] BYREF
  unsigned int v42; // [rsp+118h] [rbp-60h] BYREF
  int v43; // [rsp+11Ch] [rbp-5Ch] BYREF
  __int64 v44; // [rsp+120h] [rbp-58h] BYREF
  __int64 v45; // [rsp+128h] [rbp-50h] BYREF
  const struct _TlgProvider_t *v46; // [rsp+130h] [rbp-48h] BYREF
  __int64 v47; // [rsp+138h] [rbp-40h] BYREF
  __int64 v48; // [rsp+140h] [rbp-38h] BYREF
  __int64 v49; // [rsp+148h] [rbp-30h] BYREF
  _BYTE v50[28]; // [rsp+150h] [rbp-28h] BYREF
  _BYTE v51[28]; // [rsp+16Ch] [rbp-Ch] BYREF
  _QWORD v52[2]; // [rsp+188h] [rbp+10h] BYREF
  char pData[32]; // [rsp+198h] [rbp+20h] BYREF
  int *v54; // [rsp+1B8h] [rbp+40h]
  __int64 v55; // [rsp+1C0h] [rbp+48h]
  _DWORD *v56; // [rsp+1C8h] [rbp+50h]
  __int64 v57; // [rsp+1D0h] [rbp+58h]
  _BYTE *v58; // [rsp+1D8h] [rbp+60h]
  _DWORD v59[2]; // [rsp+1E0h] [rbp+68h] BYREF
  _DWORD *v60; // [rsp+1E8h] [rbp+70h]
  __int64 v61; // [rsp+1F0h] [rbp+78h]
  _BYTE *v62; // [rsp+1F8h] [rbp+80h]
  _DWORD v63[2]; // [rsp+200h] [rbp+88h] BYREF
  char *v64; // [rsp+208h] [rbp+90h]
  __int64 v65; // [rsp+210h] [rbp+98h]
  unsigned int *v66; // [rsp+218h] [rbp+A0h]
  __int64 v67; // [rsp+220h] [rbp+A8h]
  __int64 *v68; // [rsp+228h] [rbp+B0h]
  __int64 v69; // [rsp+230h] [rbp+B8h]
  __int64 *v70; // [rsp+238h] [rbp+C0h]
  __int64 v71; // [rsp+240h] [rbp+C8h]
  __int64 *v72; // [rsp+248h] [rbp+D0h]
  __int64 v73; // [rsp+250h] [rbp+D8h]
  unsigned int *v74; // [rsp+258h] [rbp+E0h]
  __int64 v75; // [rsp+260h] [rbp+E8h]
  int *v76; // [rsp+268h] [rbp+F0h]
  __int64 v77; // [rsp+270h] [rbp+F8h]
  int *v78; // [rsp+278h] [rbp+100h]
  __int64 v79; // [rsp+280h] [rbp+108h]
  char *v80; // [rsp+288h] [rbp+110h]
  __int64 v81; // [rsp+290h] [rbp+118h]
  bool *v82; // [rsp+298h] [rbp+120h]
  __int64 v83; // [rsp+2A0h] [rbp+128h]
  bool *v84; // [rsp+2A8h] [rbp+130h]
  __int64 v85; // [rsp+2B0h] [rbp+138h]
  bool *v86; // [rsp+2B8h] [rbp+140h]
  __int64 v87; // [rsp+2C0h] [rbp+148h]
  char *v88; // [rsp+2C8h] [rbp+150h]
  __int64 v89; // [rsp+2D0h] [rbp+158h]
  char *v90; // [rsp+2D8h] [rbp+160h]
  __int64 v91; // [rsp+2E0h] [rbp+168h]
  int *v92; // [rsp+2E8h] [rbp+170h]
  __int64 v93; // [rsp+2F0h] [rbp+178h]
  int *v94; // [rsp+2F8h] [rbp+180h]
  __int64 v95; // [rsp+300h] [rbp+188h]
  int *v96; // [rsp+308h] [rbp+190h]
  __int64 v97; // [rsp+310h] [rbp+198h]
  __int64 *v98; // [rsp+318h] [rbp+1A0h]
  __int64 v99; // [rsp+320h] [rbp+1A8h]
  __int64 *v100; // [rsp+328h] [rbp+1B0h]
  __int64 v101; // [rsp+330h] [rbp+1B8h]
  const struct _TlgProvider_t **v102; // [rsp+338h] [rbp+1C0h]
  __int64 v103; // [rsp+340h] [rbp+1C8h]

  LOWORD(v3) = *(_WORD *)(a1 + 552);
  if ( (v3 & 1) != 0 && (v3 & 2) != 0 && (v3 & 4) != 0 )
  {
    if ( dword_1C01B8064 == 1 )
    {
      LOBYTE(v3) = dword_1C01BECB4;
      if ( dword_1C01BECB4 < 0 )
      {
        v52[0] = a1;
        v52[1] = 0LL;
        v5 = a1;
        v6 = *(_QWORD **)(a1 + 664);
        v7 = v6[1];
        v8 = (_DWORD *)v6[2];
        LOBYTE(v3) = Template_pxxxxxxqqqqqqqqqqqqxqqxqqx(
                       v7,
                       (_DWORD)v8,
                       (unsigned int)v52,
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
                       v8[35],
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
        if ( (unsigned int)TcpEventCount < 0x64 )
        {
          v9 = *(_QWORD *)(a1 + 56);
          v3 = 1000 * (v9 / 0x3E8);
          if ( v9 % 0x3E8 < 2 )
          {
            ++TcpEventCount;
            v10 = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 616)) / 10000LL;
            v11 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              (__int64)v50,
              *(__int128 **)v11,
              *(_DWORD *)(v11 + 8),
              *(_WORD *)(a1 + 112));
            LOBYTE(v3) = INETADDR_SETSOCKADDR(
                           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                           (__int64)v51,
                           *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                           *(_WORD *)(a1 + 114));
            v14 = 16;
            if ( (unsigned int)dword_1C01B7B00 > 0x10 )
            {
              LOBYTE(v3) = TlgKeywordOn(v13, v12);
              if ( (_BYTE)v3 )
              {
                v15 = 16;
                v16 = *(_QWORD *)(a1 + 16);
                v37 = *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 8LL);
                v17 = *(struct _KPROCESS **)(a1 + 600);
                if ( *(_WORD *)(v16 + 24) == 23 )
                {
                  v15 = 28;
                  v14 = 28;
                }
                v30 = *(_BYTE *)(a1 + 580) >> 7;
                ProcessId = (unsigned int)PsGetProcessId(v17);
                v19 = *(__int64 ***)(a1 + 664);
                v38 = ProcessId;
                v44 = **v19;
                v49 = (*v19)[2];
                v47 = v10;
                v42 = (unsigned int)TcpTcbGetBestRttEstimate(a1) >> 10;
                v40 = *(_DWORD *)(a1 + 168);
                v22 = *(_QWORD *)(v20 + 8);
                v23 = *(_DWORD *)(v22 + 72);
                if ( *(_DWORD *)(v22 + 68) > v23 )
                  v23 = *(_DWORD *)(v22 + 68);
                v24 = *(_BYTE *)(a1 + 116) & 1;
                v36 = v23;
                v25 = *(_BYTE *)(a1 + 568);
                v34 = v24;
                v32 = (v25 & 8) != 0;
                v29 = (v25 & 0x10) != 0;
                v26 = *(_BYTE *)(a1 + 572);
                v31 = (v25 & 0x20) != 0;
                v33 = v26 & 7;
                v35 = *(_BYTE *)(v20 + 80) & 7;
                v39 = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 20LL);
                v41 = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 80LL);
                v43 = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 24LL);
                v48 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 24LL);
                v45 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 40LL);
                v27 = *(const struct _TlgProvider_t **)(*(_QWORD *)(v20 + 8) + 8LL);
                v54 = &v37;
                v56 = v59;
                v46 = v27;
                v55 = 4LL;
                v57 = 2LL;
                v58 = v50;
                v59[0] = v15;
                v60 = v63;
                v62 = v51;
                v63[0] = v14;
                v64 = &v30;
                v66 = &v38;
                v68 = &v44;
                v70 = &v49;
                v72 = &v47;
                v74 = &v42;
                v76 = &v40;
                v78 = (int *)&v36;
                v80 = &v34;
                v82 = &v32;
                v84 = &v29;
                v86 = &v31;
                v88 = &v33;
                v90 = &v35;
                v92 = &v39;
                v94 = &v41;
                v96 = &v43;
                v98 = &v48;
                v100 = &v45;
                v102 = &v46;
                v59[1] = 0;
                v61 = 2LL;
                v63[1] = 0;
                v65 = 1LL;
                v67 = 4LL;
                v69 = 8LL;
                v71 = 8LL;
                v73 = 8LL;
                v75 = 4LL;
                v77 = 4LL;
                v79 = 4LL;
                v81 = 1LL;
                v83 = 1LL;
                v85 = 1LL;
                v87 = 1LL;
                v89 = 1LL;
                v91 = 1LL;
                v93 = 4LL;
                v95 = 4LL;
                v97 = 4LL;
                v99 = 8LL;
                v101 = 8LL;
                v103 = 8LL;
                LOBYTE(v3) = TlgWrite(v27, &unk_1C0190C51, (LPCGUID)v20, v21, 0x1Bu, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
