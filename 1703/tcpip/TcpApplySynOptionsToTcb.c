/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C003FEB0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     InetSetSessionInformationAf @ 0x1C00A3638 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A3854 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C011D8A4 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C011F948 (TcpSetFastopenPathInfoTcb.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0131690 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        int a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // r10
  __int16 v9; // cx
  unsigned __int16 v12; // cx
  char v13; // r14
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // dx
  _DWORD *v16; // rax
  bool v17; // al
  unsigned __int8 v18; // dl
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 result; // rax
  unsigned __int8 v22; // al
  unsigned __int8 v23; // r11
  int *v24; // rax
  int v25; // esi
  int v26; // r9d
  unsigned __int8 v27; // cl
  bool v28; // cc
  unsigned int v29; // r9d
  __int64 v30; // r10
  unsigned int v31; // ebp
  unsigned __int8 v32; // dl
  unsigned int v33; // r9d
  __int64 v34; // rcx
  unsigned int v35; // r11d
  __int64 v36; // rcx
  int v37; // ecx
  char v38; // r8
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  _DWORD *v42; // r9
  int v43; // eax
  int v44; // ecx
  char v45; // r8
  int v46; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 556;
  if ( *(_WORD *)(v7 + 24) == 23 )
    v9 = 1240;
  v12 = v9 - 20;
  *(_WORD *)(a1 + 162) = v12;
  v13 = a3;
  if ( a2 )
  {
    if ( *a2 )
    {
      v14 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      v15 = v12 > v14 ? v12 : v14;
      *(_WORD *)(a1 + 162) = v15;
      if ( v14 < v15 )
        v13 = 0;
    }
    v16 = (_DWORD *)(v7 + 192);
    if ( *(_DWORD *)(v7 + 192) == -2 )
      v16 = (_DWORD *)(v7 + 188);
    v17 = *v16 && (*(_BYTE *)(a1 + 600) & 0x18) != 8;
    v18 = (32 * v17) | *(_BYTE *)(a1 + 601) & 0xDF;
    *(_BYTE *)(a1 + 601) = v18;
    v19 = a2[1];
    if ( !v19 || (v18 & 0x20) == 0 )
    {
      *(_BYTE *)(a1 + 609) = 0;
      *(_BYTE *)(a1 + 601) = v18 & 0xDF;
      if ( *(_DWORD *)(a1 + 568) > 0xFFFFu )
        *(_DWORD *)(a1 + 568) = 0xFFFF;
      goto LABEL_17;
    }
    a3 = *(_DWORD *)(a1 + 116);
    if ( (((a3 & 1) != 0) & (unsigned __int8)~(v18 >> 5)) != 0 )
      goto LABEL_17;
    v22 = *(_BYTE *)(v19 + 2);
    *(_BYTE *)(a1 + 608) = v22;
    if ( v22 > 0xEu )
      *(_BYTE *)(a1 + 608) = 14;
    if ( *(_DWORD *)(a1 + 108) == 2 )
    {
LABEL_17:
      if ( a2[3] )
      {
        v32 = *(_BYTE *)(a1 + 601);
        if ( (((*(_BYTE *)(a1 + 116) & 1) != 0) & (unsigned __int8)~(v32 >> 4)) == 0 )
        {
          *(_BYTE *)(a1 + 601) = v32 | 0x10;
          *(_DWORD *)(a1 + 536) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
          *(_DWORD *)(a1 + 540) = TcpQueryMicrosecondCount(a7, 0LL) / 0x3E8uLL;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 601) &= ~0x10u;
      }
      if ( !a2[2] || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 198LL) == 1 )
        *(_BYTE *)(a1 + 601) &= ~4u;
      else
        *(_BYTE *)(a1 + 601) |= 4u;
      v20 = a2[4];
      if ( v20 )
      {
        if ( (((*(_WORD *)(a1 + 122) & 0x3E) - 8) & 0xFFFD) != 0 )
        {
          if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 606) & 1) != 0 )
            TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, (_BYTE)a3, a5, a6, a7);
        }
        else if ( (a4 & 0x10) != 0 )
        {
          TcpSetFastopenPathInfoTcb(a1, v20 + 2, (unsigned __int8)(*(_BYTE *)(v20 + 1) - 2));
          if ( (*(_BYTE *)(a1 + 122) & 0x3E) == 8 )
            TcpTcbChangeFastopenState(a1, 6LL);
          else
            TcpTcbChangeFastopenState(a1, 8LL);
        }
        else
        {
          TcpTcbChangeFastopenState(a1, 14LL);
          ++*(_DWORD *)(((unsigned __int64)a7 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
        }
      }
      goto LABEL_23;
    }
    v23 = 0;
    if ( (*(_BYTE *)(a1 + 601) & 2) != 0 )
    {
      v33 = *(_DWORD *)(a1 + 568);
      v27 = 0;
      if ( v33 > 0xFFFF )
      {
        do
          ++v27;
        while ( v33 >> v27 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 604) & 0x20) == 0 )
        goto LABEL_38;
      v23 = v27;
    }
    v24 = (int *)(v7 + 192);
    v25 = *(_DWORD *)(v7 + 192);
    if ( v25 == -2 )
      v24 = (int *)(v7 + 188);
    v26 = *v24;
    if ( *v24 > 0 && (*(_BYTE *)(a1 + 600) & 0x18) == 0x10 )
    {
      v27 = 2;
    }
    else
    {
      if ( v26 == 3 )
      {
        v27 = 8;
      }
      else if ( v26 )
      {
        if ( v26 == 1 )
        {
          v27 = 2;
        }
        else if ( v26 == 2 )
        {
          v27 = 4;
        }
        else
        {
          v27 = 14;
        }
      }
      else
      {
        v27 = 0;
      }
      v28 = v27 <= v23;
      if ( v27 == v23 )
      {
        if ( !*(_BYTE *)(v7 + 152) && v25 == -2 )
        {
          v34 = (unsigned int)(v26 + 1);
          if ( (int)v34 >= 4 )
            v34 = 4LL;
          v27 = TcpRcvWindScaleFactorFromAutoTuningLevel(v34);
        }
        v28 = v27 <= v23;
      }
      if ( v28 )
        v27 = v23;
    }
LABEL_38:
    *(_BYTE *)(a1 + 609) = v27;
    if ( (v18 & 2) == 0 )
    {
      v29 = *(_DWORD *)(a1 + 568);
      if ( v29 <= 1 << v27 )
        v29 = 1 << v27;
      v30 = *(unsigned int *)(a1 + 164);
      v31 = 0xFFFF << v27;
      *(_DWORD *)(a1 + 568) = v29;
      if ( (_DWORD)v30 )
      {
        v35 = v29 / (unsigned int)v30;
        if ( v29 / (unsigned int)v30 >= 4 )
        {
          if ( v29 == v35 * (_DWORD)v30 )
            v36 = v29;
          else
            v36 = ++v35 * v30;
        }
        else
        {
          v36 = (unsigned int)(4 * v30);
        }
        if ( v36 > v31 )
        {
          if ( v31 == v35 * (_DWORD)v30 )
            LODWORD(v36) = v31;
          else
            LODWORD(v36) = v30 * (v31 / (unsigned int)v30);
        }
        *(_DWORD *)(a1 + 568) = v36;
      }
      a3 |= 0x800u;
      *(_DWORD *)(a1 + 116) = a3;
    }
    goto LABEL_17;
  }
LABEL_23:
  TcpUpdatePathInfoTcb(a1, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( !v13 )
  {
    if ( *(_QWORD *)(a1 + 672)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 672), v38 = result, (int)result >= 0) )
    {
      v39 = *(__int64 **)(a1 + 24);
      v40 = *(_QWORD *)(a1 + 16);
      v46 = 0;
      v41 = *v39;
      v42 = **(_DWORD ***)(*v39 + 8);
      v43 = 0;
      if ( *(_WORD *)(v40 + 24) != 2 )
        v43 = 41;
      result = InetSetSessionInformationAf(
                 v40,
                 *(_QWORD *)(a1 + 672),
                 *(_QWORD *)(a1 + 664),
                 (_DWORD)v42,
                 *v42,
                 v41,
                 0LL,
                 0LL,
                 0LL,
                 v43,
                 14,
                 (__int64)&v46,
                 4,
                 0LL,
                 0,
                 (__int64)&v47,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v45 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 612) |= 0x40000u;
      }
      else if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v48 = 0LL;
          v47 = a1;
          return Template_qbqbqqqp(
                   v44,
                   (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                   (unsigned int)&v47,
                   0,
                   0LL,
                   0,
                   0LL,
                   v45,
                   0,
                   0,
                   a1);
        }
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v48 = 0LL;
        v47 = a1;
        return Template_qbqbqqqp(
                 v37,
                 (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
                 (unsigned int)&v47,
                 0,
                 0LL,
                 0,
                 0LL,
                 v38,
                 0,
                 0,
                 a1);
      }
    }
  }
  return result;
}
