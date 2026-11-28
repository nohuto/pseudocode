/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C003DEB4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpComputeMssOption @ 0x1C011776C (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C0118EA0 (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C0124D68 (OlmGetOffloadState.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C01282EC (TcpBwIsBandwidthEstimatePeaked.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(bool *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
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
  _DWORD *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v44; // eax
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rdx
  int OffloadState; // eax
  bool *v50; // rcx
  int v51; // edx
  int *v52; // r8
  bool *v53; // rcx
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

  v4 = (__int64)a1;
  if ( (int)a2 <= 10 )
  {
    if ( (_DWORD)a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v50 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v50 = (*(_BYTE *)(v4 + 584) & 8) != 0;
      }
      if ( (*(_BYTE *)(v4 + 584) & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v51 = *(_DWORD *)(v4 + 132) - *(_DWORD *)(v4 + 124);
          v52 = *(int **)(a3 + 16);
          *v52 = v51;
          v52[1] = **(_DWORD **)(*(_QWORD *)(v4 + 688) + 24LL);
          v52[2] = *(_DWORD *)(v4 + 280) - v51;
          v52[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 24LL) + 4LL);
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
          v47 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v47 = (a1[601] & 4) != 0;
          *(_BYTE *)(v47 + 1) = (a1[601] & 0x10) != 0;
          *(_BYTE *)(v47 + 2) = (*((_DWORD *)a1 + 153) & 0x4000) != 0;
          *(_DWORD *)(v47 + 4) = a1[608];
          *(_DWORD *)(v47 + 8) = a1[609];
          *(_DWORD *)(v47 + 12) = (unsigned int)PsGetProcessId(*((PEPROCESS *)a1 + 79));
          *(_QWORD *)(v47 + 16) = *(_QWORD *)(v4 + 648);
          *(_QWORD *)(v47 + 24) = *(_QWORD *)(v4 + 656);
          *(_BYTE *)(v47 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v48 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v48 + 4) = (~*(_BYTE *)(v4 + 601) & 0x40) != 0;
        *(_DWORD *)v48 = *(_DWORD *)(v4 + 108) + 1;
        OffloadState = OlmGetOffloadState(v4);
        v8[2] = OffloadState;
        v9 = (int)(*(_DWORD *)(v4 + 564) << 8) >> 8;
        goto LABEL_11;
      }
      switch ( (_DWORD)a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v36 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v36 = *(_BYTE *)(v4 + 584) & 1;
          }
          if ( (*(_BYTE *)(v4 + 584) & 1) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v37 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v38 = **(_QWORD **)(v4 + 688);
              *(_QWORD *)v37 = *(_QWORD *)(v4 + 264);
              *(_QWORD *)(v37 + 8) = *(_QWORD *)v38;
              *(_QWORD *)(v37 + 16) = *(_QWORD *)(v4 + 336);
              *(_QWORD *)(v37 + 24) = *(_QWORD *)(v38 + 8);
              *(_QWORD *)(v37 + 32) = *(_QWORD *)(v38 + 16);
              *(_QWORD *)(v37 + 40) = *(_QWORD *)(v38 + 24);
              *(_DWORD *)(v37 + 48) = *(_DWORD *)(v38 + 32);
              *(_DWORD *)(v37 + 52) = *(_DWORD *)(v38 + 36);
              *(_DWORD *)(v37 + 56) = *(_DWORD *)(v4 + 124);
              *(_DWORD *)(v37 + 60) = *(_DWORD *)(v4 + 128);
              *(_DWORD *)(v37 + 64) = *(_DWORD *)(v4 + 132);
              *(_QWORD *)(v37 + 72) = *(_QWORD *)(v38 + 40);
              *(_DWORD *)(v37 + 80) = *(_DWORD *)(v4 + 344);
              *(_QWORD *)(v37 + 88) = *(_QWORD *)(v38 + 48);
            }
            return 0LL;
          }
          break;
        case 6:
          if ( *(_DWORD *)(a3 + 40) >= 0xCu )
          {
            v46 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 12;
            *(_BYTE *)v46 = a1[116];
            *(_DWORD *)(v46 + 4) = *((unsigned __int16 *)a1 + 81);
            LOBYTE(v26) = (a1[603] & 4) != 0;
            *(_DWORD *)(v46 + 8) = TcpComputeMssOption(
                                     *((_QWORD *)a1 + 2),
                                     *(_QWORD *)(**((_QWORD **)a1 + 3) + 8LL),
                                     v26);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            a1 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *a1 = (*(_BYTE *)(v4 + 584) & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v40 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v40 = -1;
          }
          if ( (*(_BYTE *)(v4 + 584) & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v41 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v42 = *(_QWORD *)(*(_QWORD *)(v4 + 688) + 8LL);
              *(_DWORD *)v41 = *(_DWORD *)(v42 + 16);
              *(_DWORD *)(v41 + 4) = *(_DWORD *)(v42 + 20);
              *(_QWORD *)(v41 + 8) = *(_QWORD *)(v42 + 24);
              *(_DWORD *)(v41 + 16) = *(_DWORD *)(v42 + 32);
              *(_DWORD *)(v41 + 20) = *(_DWORD *)(v42 + 36);
              *(_QWORD *)(v41 + 24) = *(_QWORD *)(v42 + 40);
              *(_DWORD *)(v41 + 32) = *(_DWORD *)v42;
              *(_DWORD *)(v41 + 36) = *(_DWORD *)(v42 + 4);
              *(_QWORD *)(v41 + 40) = *(_QWORD *)(v42 + 8);
              LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
              v44 = *(_DWORD *)(v42 + 48);
              v45 = MicrosecondCount / 0x3E8;
              if ( v44 )
              {
                if ( v44 == 1 )
                {
                  *(_DWORD *)(v41 + 4) += v45 - *(_DWORD *)(v42 + 52);
                }
                else if ( v44 == 2 )
                {
                  *(_DWORD *)(v41 + 20) += v45 - *(_DWORD *)(v42 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v41 + 36) += v45 - *(_DWORD *)(v42 + 52);
              }
              *(_DWORD *)(v41 + 48) = *(_DWORD *)(v42 + 60);
              *(_DWORD *)(v41 + 52) = *(_DWORD *)(v42 + 56);
              *(_DWORD *)(v41 + 56) = *(_DWORD *)(v42 + 64);
              *(_DWORD *)(v41 + 60) = *(_DWORD *)(v4 + 192);
              *(_DWORD *)(v41 + 64) = *(_DWORD *)(v42 + 68);
              *(_DWORD *)(v41 + 68) = *(_DWORD *)(v42 + 72);
              *(_DWORD *)(v41 + 72) = *(_DWORD *)(v4 + 196);
              *(_DWORD *)(v41 + 76) = *(_DWORD *)(v42 + 76);
              *(_DWORD *)(v41 + 80) = *(_DWORD *)(v42 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v27 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v27 = (*(_BYTE *)(v4 + 584) & 2) != 0;
          }
          if ( (*(_BYTE *)(v4 + 584) & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              *(_DWORD *)(a3 + 24) = 160;
              LOBYTE(a2) = 1;
              v28 = *(_DWORD **)(a3 + 16);
              v29 = *(_DWORD **)(*(_QWORD *)(v4 + 688) + 16LL);
              *v28 = *(_DWORD *)(v4 + 768);
              v28[1] = *(_DWORD *)(v4 + 776);
              v28[2] = v29[1];
              v28[3] = *(unsigned __int8 *)(v4 + 560);
              v30 = v29[2];
              v28[5] = 0;
              v28[4] = v30;
              v28[6] = *(_DWORD *)(v4 + 764);
              v31 = *(_DWORD *)(v4 + 772);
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
              v28[25] = *(unsigned __int8 *)(v4 + 563);
              v28[26] = v29[22];
              v28[27] = *(_DWORD *)(v4 + 528) >> 13;
              v28[28] = *(_DWORD *)(v4 + 532) >> 12;
              v28[29] = v29[23];
              v28[30] = *(_DWORD *)(v4 + 760) >> 10;
              v28[31] = v29[24];
              v28[32] = v29[25];
              v28[33] = TcpComputeRtoTcbSendInternal(v4, a2);
              v28[34] = v29[27];
              v28[35] = v29[28];
              v28[36] = *(_DWORD *)(v4 + 164);
              v28[37] = v29[29];
              v28[38] = v29[30];
              v28[39] = v29[32];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_93;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
LABEL_93:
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
      *v57 = (*(_BYTE *)(v4 + 584) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(v4 + 584) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v58 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v59 = 0xFFFF << *(_BYTE *)(v4 + 609);
        *v58 = v59;
        if ( *(_DWORD *)(v4 + 360) < v59 )
          v59 = *(_DWORD *)(v4 + 360);
        *v58 = v59;
        v58[1] = **(_DWORD **)(*(_QWORD *)(v4 + 688) + 40LL);
        v58[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 4LL);
        v58[3] = 0xFFFF << *(_BYTE *)(v4 + 609);
        v58[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 8LL);
        v58[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 12LL);
        v58[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 20LL);
        v58[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 24LL);
        v58[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 28LL);
        v60 = TcpTcbTotalReassembly(v4);
        *(_DWORD *)(v61 + 36) = v60;
        *(_DWORD *)(v61 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 32LL);
        v62 = TcpTotalAvailableTcbInput(v4);
        *(_DWORD *)(v63 + 44) = v62;
        *(_DWORD *)(v63 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 40LL) + 36LL);
        *(_BYTE *)(v63 + 52) = *(_BYTE *)(v4 + 609);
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
      v55 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v55 = (*(_BYTE *)(v4 + 584) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(v4 + 584) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v56 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v56 = *(_DWORD *)(v4 + 148);
        *(_DWORD *)(v56 + 4) = *(_DWORD *)(v4 + 152);
        *(_DWORD *)(v56 + 8) = **(_DWORD **)(*(_QWORD *)(v4 + 688) + 32LL);
        *(_BYTE *)(v56 + 12) = *(_BYTE *)(v4 + 608);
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
        v53 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v53 = (*(_BYTE *)(v4 + 584) & 0x40) != 0;
      }
      if ( (*(_BYTE *)(v4 + 584) & 0x40) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v8 = *(_DWORD **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        v8[1] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 16LL);
        v8[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 12LL);
        *v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 8LL) >> 2;
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 4LL) >> 3;
LABEL_11:
        v8[3] = v9;
        return 0LL;
      }
LABEL_109:
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
    goto LABEL_93;
  }
  v11 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v54 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v54 = (*(unsigned __int16 *)(v4 + 584) >> 7) & 1;
    *((_DWORD *)v54 + 1) = *(_BYTE *)(v4 + 585) & 1;
  }
  if ( (*(_WORD *)(v4 + 584) & 0x180) == 0 )
    goto LABEL_109;
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v65, 0, sizeof(v65));
  *(_DWORD *)(a3 + 24) = 40;
  v12 = *(_QWORD **)(a3 + 16);
  memset(v12, 0, 0x28uLL);
  v13 = *(_QWORD *)(v4 + 16);
  memset(&v64[1], 0, 0x20uLL);
  v64[0] = *(_QWORD *)(v4 + 24);
  v64[2] = v65;
  v64[1] = *(_QWORD *)(v4 + 672);
  v64[4] = *(_QWORD *)(v4 + 664);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 88LL))(v64);
  if ( (int)result >= 0 )
  {
    v14 = -1;
    if ( *(char *)(v4 + 584) < 0 )
    {
      v15 = **(unsigned int **)(*(_QWORD *)(v4 + 688) + 56LL);
      if ( v15 >= v65[10] >> 3 )
      {
        *v12 = v65[10];
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 56LL) + 4LL);
        IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                      v4,
                                      *(_QWORD *)(*(_QWORD *)(v4 + 688) + 56LL),
                                      *(unsigned int *)(v4 + 192));
      }
      else
      {
        if ( !(_DWORD)v15 && (unsigned int)TcpTcbGetBestRttEstimate(v4) <= 0x3E8 )
        {
          v12[2] = 0LL;
          *v12 = v35;
          *((_BYTE *)v12 + 32) = 1;
          goto LABEL_31;
        }
        *v12 = 8 * v15;
        v12[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 56LL) + 4LL);
        v16 = *(_QWORD *)(v4 + 688);
        v17 = *(char **)(v16 + 56);
        if ( (*(_BYTE *)(v4 + 584) & 0x40) == 0 || (v18 = *(_DWORD *)(*(_QWORD *)(v16 + 48) + 4LL)) == 0 )
          v18 = *(_DWORD *)(v4 + 528);
        v19 = ((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 20;
        if ( (unsigned int)(((v18 >> 3) * (unsigned __int64)*(unsigned int *)v17) >> 32) >> 20 )
          LODWORD(v19) = v14;
        IsBandwidthEstimatePeaked = (_DWORD)v19 && *(_DWORD *)(v4 + 192) > 3 * ((unsigned int)v19 >> 2) && v17[8] > 14;
      }
      *((_BYTE *)v12 + 32) = IsBandwidthEstimatePeaked;
    }
LABEL_31:
    if ( (*(_WORD *)(v4 + 584) & 0x100) != 0 )
    {
      v21 = **(unsigned int **)(*(_QWORD *)(v4 + 688) + 64LL);
      if ( v21 >= v65[11] >> 3 )
      {
        v12[1] = v65[11];
        v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 64LL) + 4LL);
        *((_BYTE *)v12 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                 v4,
                                 *(_QWORD *)(*(_QWORD *)(v4 + 688) + 64LL),
                                 *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 64LL) + 48LL));
      }
      else
      {
        if ( (_DWORD)v21 || (unsigned int)TcpTcbGetBestRttEstimate(v4) > 0x3E8 )
        {
          v12[1] = 8 * v21;
          v12[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 64LL) + 4LL);
          v22 = *(_QWORD *)(v4 + 688);
          v23 = *(char **)(v22 + 64);
          if ( (*(_BYTE *)(v4 + 584) & 0x40) == 0 || (v24 = *(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL)) == 0 )
            v24 = *(_DWORD *)(v4 + 528);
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
    if ( v65[13] )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 48LL) + 160LL))();
    return 0LL;
  }
  return result;
}
