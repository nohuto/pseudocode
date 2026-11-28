/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C0039E44
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00AA254 (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpComputeMssOption @ 0x1C011E070 (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C011F9DC (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C012BCA8 (OlmGetOffloadState.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, __int64 a2, __int64 a3)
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
  unsigned __int64 v19; // rax
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v21; // r9
  __int64 v22; // rcx
  char *v23; // rdx
  unsigned int v24; // ecx
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  bool *v27; // rax
  _DWORD *v28; // rdi
  _DWORD *v29; // rbx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  bool *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r8
  bool *v40; // rax
  _DWORD *v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v45; // eax
  unsigned __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rdx
  int OffloadState; // eax
  bool *v51; // rax
  int v52; // edx
  int *v53; // r8
  bool *v54; // rax
  bool *v55; // rcx
  bool *v56; // rax
  __int64 v57; // rdx
  bool *v58; // rax
  unsigned int *v59; // r9
  unsigned int v60; // edx
  int v61; // eax
  __int64 v62; // r9
  int v63; // eax
  __int64 v64; // r9
  _QWORD v65[6]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD v66[18]; // [rsp+50h] [rbp-B8h] BYREF

  if ( (int)a2 <= 10 )
  {
    if ( (_DWORD)a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v51 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v51 = (*(_BYTE *)(a1 + 584) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 584) & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v52 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
          v53 = *(int **)(a3 + 16);
          *v53 = v52;
          v53[1] = **(_DWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
          v53[2] = *(_DWORD *)(a1 + 280) - v52;
          v53[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) + 4LL);
        }
        return 0LL;
      }
      goto LABEL_109;
    }
    if ( (int)a2 >= 3 )
    {
      v26 = 4LL;
      if ( (int)a2 <= 4 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v48 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v48 = (*(_BYTE *)(a1 + 601) & 4) != 0;
          *(_BYTE *)(v48 + 1) = (*(_BYTE *)(a1 + 601) & 0x10) != 0;
          *(_BYTE *)(v48 + 2) = (*(_DWORD *)(a1 + 612) & 0x4000) != 0;
          *(_DWORD *)(v48 + 4) = *(unsigned __int8 *)(a1 + 608);
          *(_DWORD *)(v48 + 8) = *(unsigned __int8 *)(a1 + 609);
          *(_DWORD *)(v48 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 632));
          *(_QWORD *)(v48 + 16) = *(_QWORD *)(a1 + 648);
          *(_QWORD *)(v48 + 24) = *(_QWORD *)(a1 + 656);
          *(_BYTE *)(v48 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v49 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v49 + 4) = (*(_BYTE *)(a1 + 601) & 0x40) == 0;
        *(_DWORD *)v49 = *(_DWORD *)(a1 + 108) + 1;
        OffloadState = OlmGetOffloadState(a1);
        v8[2] = OffloadState;
        v9 = (int)(*(_DWORD *)(a1 + 564) << 8) >> 8;
        goto LABEL_11;
      }
      switch ( (_DWORD)a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v35 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v35 = *(_BYTE *)(a1 + 584) & 1;
          }
          if ( (*(_BYTE *)(a1 + 584) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v36 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v37 = **(_QWORD **)(a1 + 688);
              *(_QWORD *)v36 = *(_QWORD *)(a1 + 264);
              *(_QWORD *)(v36 + 8) = *(_QWORD *)v37;
              *(_QWORD *)(v36 + 16) = *(_QWORD *)(a1 + 336);
              *(_QWORD *)(v36 + 24) = *(_QWORD *)(v37 + 8);
              *(_QWORD *)(v36 + 32) = *(_QWORD *)(v37 + 16);
              *(_QWORD *)(v36 + 40) = *(_QWORD *)(v37 + 24);
              *(_DWORD *)(v36 + 48) = *(_DWORD *)(v37 + 32);
              *(_DWORD *)(v36 + 52) = *(_DWORD *)(v37 + 36);
              *(_DWORD *)(v36 + 56) = *(_DWORD *)(a1 + 124);
              *(_DWORD *)(v36 + 60) = *(_DWORD *)(a1 + 128);
              *(_DWORD *)(v36 + 64) = *(_DWORD *)(a1 + 132);
              *(_QWORD *)(v36 + 72) = *(_QWORD *)(v37 + 40);
              *(_DWORD *)(v36 + 80) = *(_DWORD *)(a1 + 344);
              *(_QWORD *)(v36 + 88) = *(_QWORD *)(v37 + 48);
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
            LOBYTE(v26) = (*(_BYTE *)(a1 + 603) & 4) != 0;
            *(_DWORD *)(v47 + 8) = TcpComputeMssOption(
                                     *(_QWORD *)(a1 + 16),
                                     *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                     v26);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v40 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v40 = (*(_BYTE *)(a1 + 584) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v41 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v41 = -1;
          }
          if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v42 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v43 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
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
            *v27 = (*(_BYTE *)(a1 + 584) & 2) != 0;
          }
          if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              LOBYTE(a2) = 1;
              v28 = *(_DWORD **)(a3 + 16);
              v29 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 16LL);
              *v28 = *(_DWORD *)(a1 + 768);
              v28[1] = *(_DWORD *)(a1 + 776);
              v28[2] = v29[1];
              v28[3] = *(unsigned __int8 *)(a1 + 560);
              v30 = v29[2];
              v28[5] = 0;
              v28[4] = v30;
              v28[6] = *(_DWORD *)(a1 + 764);
              v31 = *(_DWORD *)(a1 + 772);
              v28[8] = 0;
              v28[9] = 0;
              v28[7] = v31;
              v28[10] = v29[6];
              v28[11] = v29[7];
              v28[12] = v29[8];
              v28[13] = v29[9];
              v32 = v29[10];
              v28[15] = 0;
              v28[16] = 0;
              v28[17] = 0;
              v28[18] = 0;
              v28[14] = v32;
              v28[19] = 3;
              v33 = v29[16];
              v28[21] = 0;
              v28[20] = v33;
              v28[22] = v29[18];
              v34 = v29[19];
              v28[24] = 0;
              v28[23] = v34;
              v28[25] = *(unsigned __int8 *)(a1 + 563);
              v28[26] = v29[22];
              v28[27] = *(_DWORD *)(a1 + 528) >> 13;
              v28[28] = *(_DWORD *)(a1 + 532) >> 12;
              v28[29] = v29[23];
              v28[30] = *(_DWORD *)(a1 + 760) >> 10;
              v28[31] = v29[24];
              v28[32] = v29[25];
              v28[33] = TcpComputeRtoTcbSendInternal(a1, a2);
              v28[34] = v29[27];
              v28[35] = v29[28];
              v28[36] = *(_DWORD *)(a1 + 164);
              v28[37] = v29[29];
              v28[38] = v29[30];
              v28[39] = v29[32];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_95;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
LABEL_95:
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
      v58 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v58 = (*(_BYTE *)(a1 + 584) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v59 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v60 = 0xFFFF << *(_BYTE *)(a1 + 609);
        *v59 = v60;
        if ( *(_DWORD *)(a1 + 360) < v60 )
          v60 = *(_DWORD *)(a1 + 360);
        *v59 = v60;
        v59[1] = **(_DWORD **)(*(_QWORD *)(a1 + 688) + 40LL);
        v59[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 4LL);
        v59[3] = 0xFFFF << *(_BYTE *)(a1 + 609);
        v59[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 8LL);
        v59[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 12LL);
        v59[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 20LL);
        v59[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 24LL);
        v59[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 28LL);
        v61 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v62 + 36) = v61;
        *(_DWORD *)(v62 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 32LL);
        v63 = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(v64 + 44) = v63;
        *(_DWORD *)(v64 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 36LL);
        *(_BYTE *)(v64 + 52) = *(_BYTE *)(a1 + 609);
      }
      return 0LL;
    }
    goto LABEL_109;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v56 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v56 = (*(_BYTE *)(a1 + 584) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 584) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v57 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v57 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v57 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v57 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 688) + 32LL);
        *(_BYTE *)(v57 + 12) = *(_BYTE *)(a1 + 608);
      }
      return 0LL;
    }
    goto LABEL_109;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v54 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v54 = (*(_BYTE *)(a1 + 584) & 0x40) != 0;
      }
      if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v8 = *(_DWORD **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        v8[1] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 16LL);
        v8[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 12LL);
        *v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 8LL) >> 2;
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL) >> 3;
LABEL_11:
        v8[3] = v9;
        return 0LL;
      }
LABEL_109:
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
    goto LABEL_95;
  }
  v11 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v55 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v55 = (*(unsigned __int16 *)(a1 + 584) >> 7) & 1;
    *((_DWORD *)v55 + 1) = *(_BYTE *)(a1 + 585) & 1;
  }
  if ( (*(_WORD *)(a1 + 584) & 0x180) == 0 )
    goto LABEL_109;
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v66, 0, 0x88uLL);
  *(_DWORD *)(a3 + 24) = 40;
  v12 = *(_QWORD **)(a3 + 16);
  memset(v12, 0, 0x28uLL);
  v13 = *(_QWORD *)(a1 + 16);
  memset(&v65[1], 0, 0x20uLL);
  v65[0] = *(_QWORD *)(a1 + 24);
  v65[2] = v66;
  v65[1] = *(_QWORD *)(a1 + 672);
  v65[4] = *(_QWORD *)(a1 + 664);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 88LL))(v65);
  if ( (int)result >= 0 )
  {
    v14 = -1;
    if ( *(char *)(a1 + 584) < 0 )
    {
      v15 = **(unsigned int **)(*(_QWORD *)(a1 + 688) + 56LL);
      if ( v15 >= v66[11] >> 3 )
      {
        *v12 = v66[11];
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 4LL);
        IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                      a1,
                                      *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL),
                                      *(unsigned int *)(a1 + 192));
      }
      else
      {
        if ( !(_DWORD)v15 && (unsigned int)TcpTcbGetBestRttEstimate(a1) <= 0x3E8 )
        {
          v12[2] = 0LL;
          *v12 = v38;
          *((_BYTE *)v12 + 32) = 1;
          goto LABEL_32;
        }
        *v12 = 8 * v15;
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 4LL);
        v16 = *(_QWORD *)(a1 + 688);
        v17 = *(char **)(v16 + 56);
        if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v18 = *(_DWORD *)(*(_QWORD *)(v16 + 48) + 4LL)) == 0 )
          v18 = *(_DWORD *)(a1 + 528);
        v19 = ((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 20;
        if ( (unsigned int)(((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 32) >> 20 )
          LODWORD(v19) = v14;
        IsBandwidthEstimatePeaked = (_DWORD)v19 && *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v19 >> 2) && v17[8] > 14;
      }
      *((_BYTE *)v12 + 32) = IsBandwidthEstimatePeaked;
    }
LABEL_32:
    if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    {
      v21 = **(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL);
      if ( v21 >= v66[12] >> 3 )
      {
        v12[1] = v66[12];
        v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 4LL);
        *((_BYTE *)v12 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL),
                                 *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 48LL));
      }
      else
      {
        if ( (_DWORD)v21 || (unsigned int)TcpTcbGetBestRttEstimate(a1) > 0x3E8 )
        {
          v12[1] = 8 * v21;
          v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 4LL);
          v22 = *(_QWORD *)(a1 + 688);
          v23 = *(char **)(v22 + 64);
          if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v24 = *(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL)) == 0 )
            v24 = *(_DWORD *)(a1 + 528);
          v25 = ((v24 >> 3) * (unsigned __int64)*(unsigned int *)v23) >> 20;
          if ( (unsigned int)(((v24 >> 3) * (unsigned __int64)*(unsigned int *)v23) >> 32) >> 20 )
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
    if ( v66[14] )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
    return 0LL;
  }
  return result;
}
