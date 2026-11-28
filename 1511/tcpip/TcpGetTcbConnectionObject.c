/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C00702B0
 * Callers:
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0070948 (TcpTcbGetBestRttEstimate.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00B5DC8 (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0115E1C (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C011F3F8 (OlmGetOffloadState.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rdx
  int v9; // eax
  __int64 result; // rax
  char v11; // r14
  _QWORD *v12; // rdi
  __int64 v13; // rbx
  int v14; // r11d
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  char *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rax
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v21; // r9
  __int64 v22; // rcx
  char *v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  bool *v26; // rcx
  bool *v27; // rcx
  __int64 v28; // rdi
  _DWORD *v29; // rbx
  bool *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // r8
  bool *v35; // rcx
  _DWORD *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // r12
  unsigned __int64 MicrosecondCount; // rcx
  int v40; // eax
  unsigned __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rdx
  int OffloadState; // eax
  bool *v46; // rcx
  int v47; // edx
  int *v48; // r8
  bool *v49; // rcx
  bool *v50; // rcx
  __int64 v51; // rdx
  bool *v52; // rcx
  unsigned int *v53; // r9
  unsigned int v54; // edx
  int v55; // eax
  __int64 v56; // r9
  int v57; // eax
  __int64 v58; // r9
  _QWORD v59[6]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v60[16]; // [rsp+50h] [rbp-59h] BYREF

  if ( a2 <= 10 )
  {
    if ( a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v46 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v46 = (*(_BYTE *)(a1 + 552) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v47 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
          v48 = *(int **)(a3 + 16);
          *v48 = v47;
          v48[1] = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
          v48[2] = *(_DWORD *)(a1 + 264) - v47;
          v48[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) + 4LL);
        }
        return 0LL;
      }
      goto LABEL_12;
    }
    if ( a2 >= 3 )
    {
      if ( a2 <= 4 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v43 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v43 = (*(_BYTE *)(a1 + 568) & 4) != 0;
          *(_BYTE *)(v43 + 1) = (*(_BYTE *)(a1 + 568) & 0x10) != 0;
          *(_BYTE *)(v43 + 2) = (*(_DWORD *)(a1 + 580) & 0x8000) != 0;
          *(_DWORD *)(v43 + 4) = *(unsigned __int8 *)(a1 + 576);
          *(_DWORD *)(v43 + 8) = *(unsigned __int8 *)(a1 + 577);
          *(_DWORD *)(v43 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 600));
          *(_QWORD *)(v43 + 16) = *(_QWORD *)(a1 + 616);
          *(_QWORD *)(v43 + 24) = *(_QWORD *)(a1 + 624);
          *(_BYTE *)(v43 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v44 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v44 + 4) = (~*(_BYTE *)(a1 + 568) & 0x40) != 0;
        *(_DWORD *)v44 = *(_DWORD *)(a1 + 108) + 1;
        OffloadState = OlmGetOffloadState(a1);
        v8[2] = OffloadState;
        v9 = (int)(*(_DWORD *)(a1 + 532) << 8) >> 8;
        goto LABEL_11;
      }
      switch ( a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v30 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v30 = *(_BYTE *)(a1 + 552) & 1;
          }
          if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v31 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v32 = **(_QWORD **)(a1 + 664);
              *(_QWORD *)v31 = *(_QWORD *)v32;
              *(_QWORD *)(v31 + 8) = *(_QWORD *)(v32 + 8);
              *(_QWORD *)(v31 + 16) = *(_QWORD *)(v32 + 16);
              *(_QWORD *)(v31 + 24) = *(_QWORD *)(v32 + 24);
              *(_QWORD *)(v31 + 32) = *(_QWORD *)(v32 + 32);
              *(_QWORD *)(v31 + 40) = *(_QWORD *)(v32 + 40);
              *(_DWORD *)(v31 + 48) = *(_DWORD *)(v32 + 48);
              *(_DWORD *)(v31 + 52) = *(_DWORD *)(v32 + 52);
              *(_DWORD *)(v31 + 56) = *(_DWORD *)(a1 + 124);
              *(_DWORD *)(v31 + 60) = *(_DWORD *)(a1 + 128);
              *(_DWORD *)(v31 + 64) = *(_DWORD *)(a1 + 132);
              *(_QWORD *)(v31 + 72) = *(_QWORD *)(v32 + 56);
              *(_DWORD *)(v31 + 80) = *(_DWORD *)(a1 + 316);
              *(_QWORD *)(v31 + 88) = *(_QWORD *)(v32 + 64);
            }
            return 0LL;
          }
          break;
        case 6:
          if ( *(_DWORD *)(a3 + 40) >= 0xCu )
          {
            v42 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 12;
            *(_BYTE *)v42 = *(_BYTE *)(a1 + 116) & 1;
            *(_DWORD *)(v42 + 4) = *(unsigned __int16 *)(a1 + 166);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v35 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v35 = (*(_BYTE *)(a1 + 552) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v36 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v36 = -1;
          }
          if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v37 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v38 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
              *(_DWORD *)v37 = *(_DWORD *)(v38 + 16);
              *(_DWORD *)(v37 + 4) = *(_DWORD *)(v38 + 20);
              *(_QWORD *)(v37 + 8) = *(_QWORD *)(v38 + 24);
              *(_DWORD *)(v37 + 16) = *(_DWORD *)(v38 + 32);
              *(_DWORD *)(v37 + 20) = *(_DWORD *)(v38 + 36);
              *(_QWORD *)(v37 + 24) = *(_QWORD *)(v38 + 40);
              *(_DWORD *)(v37 + 32) = *(_DWORD *)v38;
              *(_DWORD *)(v37 + 36) = *(_DWORD *)(v38 + 4);
              *(_QWORD *)(v37 + 40) = *(_QWORD *)(v38 + 8);
              MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
              v40 = *(_DWORD *)(v38 + 48);
              v41 = MicrosecondCount / 0x3E8;
              if ( v40 )
              {
                if ( v40 == 1 )
                {
                  *(_DWORD *)(v37 + 4) += v41 - *(_DWORD *)(v38 + 52);
                }
                else if ( v40 == 2 )
                {
                  *(_DWORD *)(v37 + 20) += v41 - *(_DWORD *)(v38 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v37 + 36) += v41 - *(_DWORD *)(v38 + 52);
              }
              *(_DWORD *)(v37 + 48) = *(_DWORD *)(v38 + 60);
              *(_DWORD *)(v37 + 52) = *(_DWORD *)(v38 + 56);
              *(_DWORD *)(v37 + 56) = *(_DWORD *)(v38 + 64);
              *(_DWORD *)(v37 + 60) = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v37 + 64) = *(_DWORD *)(v38 + 68);
              *(_DWORD *)(v37 + 68) = *(_DWORD *)(v38 + 72);
              *(_DWORD *)(v37 + 72) = *(_DWORD *)(a1 + 196);
              *(_DWORD *)(v37 + 76) = *(_DWORD *)(v38 + 76);
              *(_DWORD *)(v37 + 80) = *(_DWORD *)(v38 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v27 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v27 = (*(_BYTE *)(a1 + 552) & 2) != 0;
          }
          if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              v28 = *(_QWORD *)(a3 + 16);
              v29 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 16LL);
              *(_DWORD *)v28 = *v29;
              *(_DWORD *)(v28 + 4) = v29[1];
              *(_DWORD *)(v28 + 8) = v29[2];
              *(_DWORD *)(v28 + 12) = *(unsigned __int8 *)(a1 + 528);
              *(_DWORD *)(v28 + 16) = v29[3];
              *(_DWORD *)(v28 + 20) = 0;
              *(_DWORD *)(v28 + 24) = v29[5];
              *(_DWORD *)(v28 + 28) = v29[6];
              *(_QWORD *)(v28 + 32) = 0LL;
              *(_DWORD *)(v28 + 40) = v29[9];
              *(_DWORD *)(v28 + 44) = v29[10];
              *(_DWORD *)(v28 + 48) = v29[11];
              *(_DWORD *)(v28 + 52) = v29[12];
              *(_DWORD *)(v28 + 56) = v29[13];
              *(_QWORD *)(v28 + 60) = 0LL;
              *(_QWORD *)(v28 + 68) = 0LL;
              *(_DWORD *)(v28 + 76) = 3;
              *(_DWORD *)(v28 + 80) = v29[19];
              *(_DWORD *)(v28 + 84) = 0;
              *(_DWORD *)(v28 + 88) = v29[21];
              *(_DWORD *)(v28 + 92) = v29[22];
              *(_DWORD *)(v28 + 96) = 0;
              *(_DWORD *)(v28 + 100) = *(unsigned __int8 *)(a1 + 531);
              *(_DWORD *)(v28 + 104) = v29[25];
              *(_DWORD *)(v28 + 108) = *(_DWORD *)(a1 + 496) >> 10;
              *(_DWORD *)(v28 + 112) = *(_DWORD *)(a1 + 500) >> 10;
              *(_DWORD *)(v28 + 116) = v29[26];
              *(_DWORD *)(v28 + 120) = v29[27];
              *(_DWORD *)(v28 + 124) = v29[28];
              *(_DWORD *)(v28 + 128) = v29[29];
              *(_DWORD *)(v28 + 132) = TcpComputeRtoTcbSend(a1, 0LL);
              *(_DWORD *)(v28 + 136) = v29[31];
              *(_DWORD *)(v28 + 140) = v29[32];
              *(_DWORD *)(v28 + 144) = *(_DWORD *)(a1 + 168);
              *(_DWORD *)(v28 + 148) = v29[33];
              *(_DWORD *)(v28 + 152) = v29[34];
              *(_DWORD *)(v28 + 156) = v29[35];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_96;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
LABEL_96:
    result = 3221225659LL;
    *(_DWORD *)(a3 + 24) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v52 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v52 = (*(_BYTE *)(a1 + 552) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v53 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v54 = 0xFFFF << *(_BYTE *)(a1 + 577);
        *v53 = v54;
        if ( *(_DWORD *)(a1 + 332) < v54 )
          v54 = *(_DWORD *)(a1 + 332);
        *v53 = v54;
        v53[1] = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 40LL);
        v53[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 4LL);
        v53[3] = 0xFFFF << *(_BYTE *)(a1 + 577);
        v53[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 8LL);
        v53[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 12LL);
        v53[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 20LL);
        v53[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 24LL);
        v53[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 28LL);
        v55 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v56 + 36) = v55;
        *(_DWORD *)(v56 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 32LL);
        v57 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v58 + 44) = v57;
        *(_DWORD *)(v58 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 36LL);
        *(_BYTE *)(v58 + 52) = *(_BYTE *)(a1 + 576);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v50 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v50 = (*(_BYTE *)(a1 + 552) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 552) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v51 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v51 = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v51 + 4) = *(_DWORD *)(a1 + 156);
        *(_DWORD *)(v51 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
        *(_BYTE *)(v51 + 12) = *(_BYTE *)(a1 + 577);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v26 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v26 = (*(_BYTE *)(a1 + 552) & 0x40) != 0;
      }
      if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v8 = *(_DWORD **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        v8[1] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 16LL);
        v8[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 12LL);
        *v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 8LL) >> 2;
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL) >> 3;
LABEL_11:
        v8[3] = v9;
        return 0LL;
      }
LABEL_12:
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
    goto LABEL_96;
  }
  v11 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v49 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v49 = *(unsigned __int8 *)(a1 + 552) >> 7;
    *((_DWORD *)v49 + 1) = *(_BYTE *)(a1 + 553) & 1;
  }
  if ( (*(_WORD *)(a1 + 552) & 0x180) == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v60, 0, 120);
  *(_DWORD *)(a3 + 24) = 40;
  v12 = *(_QWORD **)(a3 + 16);
  memset(v12, 0, 0x28uLL);
  v13 = *(_QWORD *)(a1 + 16);
  memset(&v59[1], 0, 0x20uLL);
  v59[0] = *(_QWORD *)(a1 + 24);
  v59[2] = v60;
  v59[1] = *(_QWORD *)(a1 + 640);
  v59[4] = *(_QWORD *)(a1 + 632);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 88LL))(v59);
  if ( (int)result >= 0 )
  {
    v14 = -1;
    if ( *(char *)(a1 + 552) < 0 )
    {
      v15 = **(unsigned int **)(*(_QWORD *)(a1 + 664) + 56LL);
      if ( v15 >= v60[9] >> 3 )
      {
        *v12 = v60[9];
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 4LL);
        IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                      a1,
                                      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL),
                                      *(unsigned int *)(a1 + 192));
      }
      else
      {
        if ( !(_DWORD)v15 && (unsigned int)TcpTcbGetBestRttEstimate(a1) <= 0x3E8 )
        {
          *v12 = v33;
          v12[2] = 0LL;
          *((_BYTE *)v12 + 32) = 1;
          goto LABEL_32;
        }
        *v12 = 8 * v15;
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 4LL);
        v16 = *(_QWORD *)(a1 + 664);
        v17 = *(char **)(v16 + 56);
        if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v18 = *(_DWORD *)(*(_QWORD *)(v16 + 48) + 4LL)) == 0 )
          v18 = *(_DWORD *)(a1 + 496);
        v19 = (__int64)((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 20;
        if ( HIDWORD(v19) )
          LODWORD(v19) = v14;
        if ( !(_DWORD)v19
          || *(_DWORD *)(a1 + 192) <= 3 * ((unsigned int)v19 >> 2)
          || (IsBandwidthEstimatePeaked = 1, v17[8] <= 14) )
        {
          IsBandwidthEstimatePeaked = 0;
        }
      }
      *((_BYTE *)v12 + 32) = IsBandwidthEstimatePeaked;
    }
LABEL_32:
    if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
    {
      v21 = **(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL);
      if ( v21 >= v60[10] >> 3 )
      {
        v12[1] = v60[10];
        v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 4LL);
        *((_BYTE *)v12 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL),
                                 *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 48LL));
      }
      else
      {
        if ( (_DWORD)v21 || (unsigned int)TcpTcbGetBestRttEstimate(a1) > 0x3E8 )
        {
          v12[1] = 8 * v21;
          v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 4LL);
          v22 = *(_QWORD *)(a1 + 664);
          v23 = *(char **)(v22 + 64);
          if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v24 = *(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL)) == 0 )
            v24 = *(_DWORD *)(a1 + 496);
          v25 = (__int64)((v24 >> 3) * (unsigned __int64)*(unsigned int *)v23) >> 20;
          if ( HIDWORD(v25) )
            LODWORD(v25) = v14;
          if ( !(_DWORD)v25 || *((_DWORD *)v23 + 12) <= 3 * ((unsigned int)v25 >> 2) || v23[8] <= 14 )
            v11 = 0;
        }
        else
        {
          v12[1] = v34;
          v12[3] = 0LL;
        }
        *((_BYTE *)v12 + 33) = v11;
      }
    }
    if ( v60[12] )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
    return 0LL;
  }
  return result;
}
