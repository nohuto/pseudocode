/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C0058CD0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     InetInitializeSessionInformationAf @ 0x1C00826D8 (InetInitializeSessionInformationAf.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C011F28C (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0121304 (TcpSetFastopenPathInfoTcb.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C012CC70 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012D700 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        unsigned __int64 a1,
        _QWORD *a2,
        int a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  char v8; // dl
  char v10; // r14
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  _DWORD *v15; // rax
  bool v16; // al
  __int64 v17; // r9
  unsigned __int8 v18; // dl
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 result; // rax
  unsigned __int8 v22; // al
  unsigned __int8 v23; // r11
  __int64 v24; // r10
  int *v25; // rax
  int v26; // esi
  int v27; // r9d
  unsigned __int8 v28; // cl
  bool v29; // cc
  unsigned int v30; // r9d
  __int64 v31; // r10
  unsigned int v32; // ebp
  char v33; // al
  unsigned int v34; // r9d
  __int64 v35; // rcx
  unsigned int v36; // r11d
  __int64 v37; // rcx
  unsigned __int8 v38; // dl
  unsigned int v39; // ecx
  int v40; // edi
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // ecx
  char v44; // dl
  __int64 *v45; // rax
  __int64 v46; // rcx
  int v47; // r10d
  __int64 v48; // rdx
  int v49; // ecx
  char v50; // dl
  char v51; // [rsp+C0h] [rbp-58h]
  int v52; // [rsp+C4h] [rbp-54h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-50h] BYREF

  v8 = 0;
  v10 = a3;
  v51 = 0;
  if ( !a2 )
    goto LABEL_24;
  if ( *a2 )
  {
    v12 = *(_WORD *)(a1 + 162);
    v13 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
    if ( v12 <= v13 )
      v12 = v13;
    *(_WORD *)(a1 + 162) = v12;
    if ( v13 < v12 )
      v10 = 0;
  }
  if ( (*(_BYTE *)(a1 + 586) & 2) == 0 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    v15 = (_DWORD *)(v14 + 192);
    if ( *(_DWORD *)(v14 + 192) == -2 )
      v15 = (_DWORD *)(v14 + 188);
    v16 = *v15 && (*(_BYTE *)(a1 + 575) & 0x18) != 8;
    *(_BYTE *)(a1 + 576) ^= (*(_BYTE *)(a1 + 576) ^ (32 * v16)) & 0x20;
  }
  v17 = a2[1];
  if ( !v17 || (v18 = *(_BYTE *)(a1 + 576), (v18 & 0x20) == 0) )
  {
    v33 = *(_BYTE *)(a1 + 576);
    if ( (v33 & 0x20) != 0 && !v17 )
      v51 = 1;
    *(_BYTE *)(a1 + 585) = 0;
    *(_BYTE *)(a1 + 576) = v33 & 0xDF;
    if ( *(_DWORD *)(a1 + 544) > 0xFFFFu )
      *(_DWORD *)(a1 + 544) = 0xFFFF;
    goto LABEL_17;
  }
  a3 = *(_DWORD *)(a1 + 116);
  if ( (((a3 & 1) != 0) & (unsigned __int8)~(v18 >> 5)) == 0 )
  {
    v22 = *(_BYTE *)(v17 + 2);
    *(_BYTE *)(a1 + 584) = v22;
    if ( v22 > 0xEu )
      *(_BYTE *)(a1 + 584) = 14;
    if ( *(_DWORD *)(a1 + 108) != 2 )
    {
      v23 = 0;
      v24 = *(_QWORD *)(a1 + 16);
      if ( (*(_BYTE *)(a1 + 576) & 2) != 0 )
      {
        v34 = *(_DWORD *)(a1 + 544);
        v28 = 0;
        if ( v34 > 0xFFFF )
        {
          do
            ++v28;
          while ( v34 >> v28 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 579) & 0x40) == 0 )
          goto LABEL_40;
        v23 = v28;
      }
      v25 = (int *)(v24 + 192);
      v26 = *(_DWORD *)(v24 + 192);
      if ( v26 == -2 )
        v25 = (int *)(v24 + 188);
      v27 = *v25;
      if ( *v25 > 0 && (*(_BYTE *)(a1 + 575) & 0x18) == 0x10 )
      {
        v28 = 2;
      }
      else
      {
        if ( v27 == 3 )
        {
          v28 = 8;
        }
        else if ( v27 )
        {
          if ( v27 == 1 )
          {
            v28 = 2;
          }
          else if ( v27 == 2 )
          {
            v28 = 4;
          }
          else
          {
            v28 = 14;
          }
        }
        else
        {
          v28 = 0;
        }
        v29 = v28 <= v23;
        if ( v28 == v23 )
        {
          if ( !*(_BYTE *)(v24 + 152) && v26 == -2 )
          {
            v35 = (unsigned int)(v27 + 1);
            if ( (int)v35 >= 4 )
              v35 = 4LL;
            v28 = TcpRcvWindScaleFactorFromAutoTuningLevel(v35);
          }
          v29 = v28 <= v23;
        }
        if ( v29 )
          v28 = v23;
      }
LABEL_40:
      *(_BYTE *)(a1 + 585) = v28;
      if ( (v18 & 2) == 0 )
      {
        v30 = *(_DWORD *)(a1 + 544);
        if ( v30 <= 1 << v28 )
          v30 = 1 << v28;
        v31 = *(unsigned int *)(a1 + 164);
        v32 = 0xFFFF << v28;
        *(_DWORD *)(a1 + 544) = v30;
        if ( (_DWORD)v31 )
        {
          v36 = v30 / (unsigned int)v31;
          if ( v30 / (unsigned int)v31 >= 4 )
          {
            if ( v30 == (_DWORD)v31 * (v30 / (unsigned int)v31) )
              v37 = v30;
            else
              v37 = v31 * ++v36;
          }
          else
          {
            v37 = (unsigned int)(4 * v31);
          }
          if ( v37 > v32 )
          {
            if ( v32 == (_DWORD)v31 * v36 )
              LODWORD(v37) = v32;
            else
              LODWORD(v37) = v31 * (v32 / (unsigned int)v31);
          }
          *(_DWORD *)(a1 + 544) = v37;
        }
        a3 |= 0x800u;
        *(_DWORD *)(a1 + 116) = a3;
      }
    }
  }
LABEL_17:
  if ( a2[3] )
  {
    v38 = *(_BYTE *)(a1 + 576);
    if ( (((*(_BYTE *)(a1 + 116) & 1) != 0) & (unsigned __int8)~(v38 >> 4)) == 0 )
    {
      *(_BYTE *)(a1 + 576) = v38 | 0x10;
      *(_DWORD *)(a1 + 512) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
      *(_DWORD *)(a1 + 516) = TcpQueryMicrosecondCount(a7, 0) / 0x3E8uLL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 576) &= ~0x10u;
  }
  if ( !a2[2] || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 198LL) == 1 )
    *(_BYTE *)(a1 + 576) &= ~4u;
  else
    *(_BYTE *)(a1 + 576) |= 4u;
  v19 = a2[4];
  if ( v19 )
  {
    v39 = *(unsigned __int16 *)(a1 + 122);
    if ( (unsigned __int16)((((unsigned __int16)v39 >> 1) & 0xF) - 4) <= 1u )
    {
      v40 = (v39 >> 1) & 0xF;
      if ( (a4 & 0x10) != 0 )
      {
        TcpSetFastopenPathInfoTcb(a1, v19 + 2);
        LODWORD(v41) = *(unsigned __int16 *)(a1 + 122);
        if ( (v41 & 0x1E) == 8 )
          LOWORD(v41) = v41 & 0xFFE1 | 0xC;
        else
          LOWORD(v41) = v41 & 0xFFE1 | 0x10;
        *(_WORD *)(a1 + 122) = v41;
      }
      else
      {
        v42 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 122) = v39 & 0xFFE1 | 0x12;
        v41 = *(_QWORD *)(v42 + 128);
        ++*(_DWORD *)(((unsigned __int64)a7 << 7) + v41 + 88);
        *(_BYTE *)(a1 + 581) &= ~1u;
      }
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v53 = a1;
        Template_pqq(
          v41,
          (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
          (unsigned int)&v53,
          a1,
          v40,
          (*(unsigned __int16 *)(a1 + 122) >> 1) & 0xF);
      }
    }
    else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 581) & 1) != 0 )
    {
      TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, (_BYTE)a3, a5, a6, a7);
    }
  }
  v8 = v51;
LABEL_24:
  v20 = *(_WORD *)(a1 + 586);
  if ( (v20 & 2) != 0 && (v8 || (v20 & 1) != 0) )
  {
    TcpWsdProcessConnectionWsNegotiationFailure(a1);
    *(_WORD *)(a1 + 586) &= ~1u;
  }
  TcpUpdatePathInfoTcb(a1, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( !v10 )
  {
    if ( *(_QWORD *)(a1 + 648)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 648), v44 = result, (int)result >= 0) )
    {
      v45 = *(__int64 **)(a1 + 24);
      v46 = *(_QWORD *)(a1 + 16);
      v47 = 41;
      v48 = *(_QWORD *)(a1 + 648);
      v52 = 0;
      if ( *(_WORD *)(v46 + 24) == 2 )
        v47 = 0;
      result = InetSetSessionInformationAf(
                 v46,
                 v48,
                 *(_QWORD *)(a1 + 640),
                 **(_QWORD **)(*v45 + 8),
                 ***(_DWORD ***)(*v45 + 8),
                 *v45,
                 0LL,
                 0LL,
                 0LL,
                 v47,
                 14,
                 (__int64)&v52,
                 4,
                 0LL,
                 0,
                 (__int64)&v53,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v50 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 588) |= 0x100000u;
      }
      else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v53 = a1;
          return Template_qbqbqqqpx(
                   v49,
                   (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                   (unsigned int)&v53,
                   0,
                   0LL,
                   0,
                   0LL,
                   v50,
                   0,
                   0,
                   a1,
                   0);
        }
      }
    }
    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v53 = a1;
        return Template_qbqbqqqpx(
                 v43,
                 (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
                 (unsigned int)&v53,
                 0,
                 0LL,
                 0,
                 0LL,
                 v44,
                 0,
                 0,
                 a1,
                 0);
      }
    }
  }
  return result;
}
