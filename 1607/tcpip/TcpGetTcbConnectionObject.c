/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C006428C
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00BEF70 (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011A8F4 (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C01259C8 (OlmGetOffloadState.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rdx
  int v9; // eax
  __int64 result; // rax
  char v11; // bp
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
  _DWORD *v28; // rdi
  _DWORD *v29; // rbx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // r9
  bool *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  bool *v40; // rcx
  _DWORD *v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v45; // eax
  unsigned __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rdx
  int OffloadState; // eax
  bool *v51; // rcx
  int v52; // edx
  int *v53; // r8
  bool *v54; // rcx
  bool *v55; // rcx
  __int64 v56; // rdx
  bool *v57; // rcx
  unsigned int *v58; // r9
  unsigned int v59; // edx
  int v60; // eax
  __int64 v61; // r9
  int v62; // eax
  __int64 v63; // r9
  _QWORD v64[6]; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v65[16]; // [rsp+50h] [rbp-A8h] BYREF

  if ( a2 <= 10 )
  {
    if ( a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v51 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v51 = (*(_BYTE *)(a1 + 560) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 560) & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v52 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
          v53 = *(int **)(a3 + 16);
          *v53 = v52;
          v53[1] = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
          v53[2] = *(_DWORD *)(a1 + 264) - v52;
          v53[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) + 4LL);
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
          v48 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v48 = (*(_BYTE *)(a1 + 576) & 4) != 0;
          *(_BYTE *)(v48 + 1) = (*(_BYTE *)(a1 + 576) & 0x10) != 0;
          *(_BYTE *)(v48 + 2) = (*(_DWORD *)(a1 + 588) & 0x8000) != 0;
          *(_DWORD *)(v48 + 4) = *(unsigned __int8 *)(a1 + 584);
          *(_DWORD *)(v48 + 8) = *(unsigned __int8 *)(a1 + 585);
          *(_DWORD *)(v48 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 608));
          *(_QWORD *)(v48 + 16) = *(_QWORD *)(a1 + 624);
          *(_QWORD *)(v48 + 24) = *(_QWORD *)(a1 + 632);
          *(_BYTE *)(v48 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v49 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v49 + 4) = (~*(_BYTE *)(a1 + 576) & 0x40) != 0;
        *(_DWORD *)v49 = *(_DWORD *)(a1 + 108) + 1;
        OffloadState = OlmGetOffloadState(a1);
        v8[2] = OffloadState;
        v9 = (int)(*(_DWORD *)(a1 + 540) << 8) >> 8;
        goto LABEL_11;
      }
      switch ( a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v36 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v36 = *(_BYTE *)(a1 + 560) & 1;
          }
          if ( (*(_BYTE *)(a1 + 560) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v37 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v38 = **(_QWORD **)(a1 + 664);
              *(_QWORD *)v37 = *(_QWORD *)v38;
              *(_QWORD *)(v37 + 8) = *(_QWORD *)(v38 + 8);
              *(_QWORD *)(v37 + 16) = *(_QWORD *)(v38 + 16);
              *(_QWORD *)(v37 + 24) = *(_QWORD *)(v38 + 24);
              *(_QWORD *)(v37 + 32) = *(_QWORD *)(v38 + 32);
              *(_QWORD *)(v37 + 40) = *(_QWORD *)(v38 + 40);
              *(_DWORD *)(v37 + 48) = *(_DWORD *)(v38 + 48);
              *(_DWORD *)(v37 + 52) = *(_DWORD *)(v38 + 52);
              *(_DWORD *)(v37 + 56) = *(_DWORD *)(a1 + 124);
              *(_DWORD *)(v37 + 60) = *(_DWORD *)(a1 + 128);
              *(_DWORD *)(v37 + 64) = *(_DWORD *)(a1 + 132);
              *(_QWORD *)(v37 + 72) = *(_QWORD *)(v38 + 56);
              *(_DWORD *)(v37 + 80) = *(_DWORD *)(a1 + 316);
              *(_QWORD *)(v37 + 88) = *(_QWORD *)(v38 + 64);
            }
            return 0LL;
          }
          break;
        case 6:
          if ( *(_DWORD *)(a3 + 40) >= 0xCu )
          {
            v47 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 12;
            *(_BYTE *)v47 = *(_BYTE *)(a1 + 116) & 1;
            *(_DWORD *)(v47 + 4) = *(unsigned __int16 *)(a1 + 162);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v40 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v40 = (*(_BYTE *)(a1 + 560) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v41 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v41 = -1;
          }
          if ( (*(_BYTE *)(a1 + 560) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v42 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v43 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
              *(_DWORD *)v42 = *(_DWORD *)(v43 + 16);
              *(_DWORD *)(v42 + 4) = *(_DWORD *)(v43 + 20);
              *(_QWORD *)(v42 + 8) = *(_QWORD *)(v43 + 24);
              *(_DWORD *)(v42 + 16) = *(_DWORD *)(v43 + 32);
              *(_DWORD *)(v42 + 20) = *(_DWORD *)(v43 + 36);
              *(_QWORD *)(v42 + 24) = *(_QWORD *)(v43 + 40);
              *(_DWORD *)(v42 + 32) = *(_DWORD *)v43;
              *(_DWORD *)(v42 + 36) = *(_DWORD *)(v43 + 4);
              *(_QWORD *)(v42 + 40) = *(_QWORD *)(v43 + 8);
              MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
              v45 = *(_DWORD *)(v43 + 48);
              v46 = MicrosecondCount / 0x3E8;
              if ( v45 )
              {
                if ( v45 == 1 )
                {
                  *(_DWORD *)(v42 + 4) += v46 - *(_DWORD *)(v43 + 52);
                }
                else if ( v45 == 2 )
                {
                  *(_DWORD *)(v42 + 20) += v46 - *(_DWORD *)(v43 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v42 + 36) += v46 - *(_DWORD *)(v43 + 52);
              }
              *(_DWORD *)(v42 + 48) = *(_DWORD *)(v43 + 60);
              *(_DWORD *)(v42 + 52) = *(_DWORD *)(v43 + 56);
              *(_DWORD *)(v42 + 56) = *(_DWORD *)(v43 + 64);
              *(_DWORD *)(v42 + 60) = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v42 + 64) = *(_DWORD *)(v43 + 68);
              *(_DWORD *)(v42 + 68) = *(_DWORD *)(v43 + 72);
              *(_DWORD *)(v42 + 72) = *(_DWORD *)(a1 + 196);
              *(_DWORD *)(v42 + 76) = *(_DWORD *)(v43 + 76);
              *(_DWORD *)(v42 + 80) = *(_DWORD *)(v43 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v27 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v27 = (*(_BYTE *)(a1 + 560) & 2) != 0;
          }
          if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              v28 = *(_DWORD **)(a3 + 16);
              v29 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 16LL);
              *v28 = *v29;
              v28[1] = v29[1];
              v28[2] = v29[2];
              v28[3] = *(unsigned __int8 *)(a1 + 536);
              v30 = v29[3];
              v28[5] = 0;
              v28[4] = v30;
              v28[6] = v29[5];
              v31 = v29[6];
              v28[8] = 0;
              v28[9] = 0;
              v28[7] = v31;
              v28[10] = v29[9];
              v28[11] = v29[10];
              v28[12] = v29[11];
              v28[13] = v29[12];
              v32 = v29[13];
              v28[15] = 0;
              v28[16] = 0;
              v28[17] = 0;
              v28[18] = 0;
              v28[14] = v32;
              v28[19] = 3;
              v33 = v29[19];
              v28[21] = 0;
              v28[20] = v33;
              v28[22] = v29[21];
              v34 = v29[22];
              v28[24] = 0;
              v28[23] = v34;
              v28[25] = *(unsigned __int8 *)(a1 + 539);
              v28[26] = v29[25];
              v28[27] = *(_DWORD *)(a1 + 504) >> 10;
              v28[28] = *(_DWORD *)(a1 + 508) >> 10;
              v28[29] = v29[26];
              v28[30] = v29[27];
              v28[31] = v29[28];
              v28[32] = v29[29];
              v28[33] = TcpComputeRtoTcbSendInternal(a1, 1);
              v28[34] = v29[31];
              v28[35] = v29[32];
              v28[36] = *(_DWORD *)(a1 + 164);
              v28[37] = v29[33];
              v28[38] = v29[34];
              v28[39] = v29[36];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_97;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
LABEL_97:
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v57 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v57 = (*(_BYTE *)(a1 + 560) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 560) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v58 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v59 = 0xFFFF << *(_BYTE *)(a1 + 585);
        *v58 = v59;
        if ( *(_DWORD *)(a1 + 332) < v59 )
          v59 = *(_DWORD *)(a1 + 332);
        *v58 = v59;
        v58[1] = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 40LL);
        v58[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 4LL);
        v58[3] = 0xFFFF << *(_BYTE *)(a1 + 585);
        v58[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 8LL);
        v58[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 12LL);
        v58[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 20LL);
        v58[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 24LL);
        v58[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 28LL);
        v60 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v61 + 36) = v60;
        *(_DWORD *)(v61 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 32LL);
        v62 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v63 + 44) = v62;
        *(_DWORD *)(v63 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 36LL);
        *(_BYTE *)(v63 + 52) = *(_BYTE *)(a1 + 584);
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
      v55 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v55 = (*(_BYTE *)(a1 + 560) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 560) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v56 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v56 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v56 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v56 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
        *(_BYTE *)(v56 + 12) = *(_BYTE *)(a1 + 585);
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
        *v26 = (*(_BYTE *)(a1 + 560) & 0x40) != 0;
      }
      if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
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
    goto LABEL_97;
  }
  v11 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v54 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v54 = *(unsigned __int8 *)(a1 + 560) >> 7;
    *((_DWORD *)v54 + 1) = *(_BYTE *)(a1 + 561) & 1;
  }
  if ( (*(_WORD *)(a1 + 560) & 0x180) == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v65, 0, sizeof(v65));
  *(_DWORD *)(a3 + 24) = 40;
  v12 = *(_QWORD **)(a3 + 16);
  memset(v12, 0, 0x28uLL);
  v13 = *(_QWORD *)(a1 + 16);
  memset(&v64[1], 0, 0x20uLL);
  v64[0] = *(_QWORD *)(a1 + 24);
  v64[2] = v65;
  v64[1] = *(_QWORD *)(a1 + 648);
  v64[4] = *(_QWORD *)(a1 + 640);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 88LL))(v64);
  if ( (int)result >= 0 )
  {
    v14 = -1;
    if ( *(char *)(a1 + 560) < 0 )
    {
      v15 = **(unsigned int **)(*(_QWORD *)(a1 + 664) + 56LL);
      if ( v15 >= v65[10] >> 3 )
      {
        *v12 = v65[10];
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
          v12[2] = 0LL;
          *v12 = v35;
          *((_BYTE *)v12 + 32) = 1;
          goto LABEL_32;
        }
        *v12 = 8 * v15;
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 4LL);
        v16 = *(_QWORD *)(a1 + 664);
        v17 = *(char **)(v16 + 56);
        if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v18 = *(_DWORD *)(*(_QWORD *)(v16 + 48) + 4LL)) == 0 )
          v18 = *(_DWORD *)(a1 + 504);
        v19 = (__int64)((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 20;
        if ( HIDWORD(v19) )
          LODWORD(v19) = v14;
        IsBandwidthEstimatePeaked = (_DWORD)v19 && *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v19 >> 2) && v17[8] > 14;
      }
      *((_BYTE *)v12 + 32) = IsBandwidthEstimatePeaked;
    }
LABEL_32:
    if ( (*(_BYTE *)(a1 + 561) & 1) != 0 )
    {
      v21 = **(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL);
      if ( v21 >= v65[11] >> 3 )
      {
        v12[1] = v65[11];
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
          if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v24 = *(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL)) == 0 )
            v24 = *(_DWORD *)(a1 + 504);
          v25 = (__int64)((v24 >> 3) * (unsigned __int64)*(unsigned int *)v23) >> 20;
          if ( HIDWORD(v25) )
            LODWORD(v25) = v14;
          if ( !(_DWORD)v25 || *((_DWORD *)v23 + 12) <= 3 * ((unsigned int)v25 >> 2) || v23[8] <= 14 )
            v11 = 0;
        }
        else
        {
          v12[3] = 0LL;
          v12[1] = v39;
        }
        *((_BYTE *)v12 + 33) = v11;
      }
    }
    if ( v65[13] )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
    return 0LL;
  }
  return result;
}
