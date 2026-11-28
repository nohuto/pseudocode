/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C008492C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C0011B5C (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0011FC0 (InetInitializeSessionInformationAf.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0124E3C (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0126ED4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0137F88 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // rsi
  int v9; // edi
  __int16 v10; // dx
  __int64 v14; // r8
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // ax
  __int64 v18; // r10
  __int64 v19; // rax
  char v20; // al
  char v21; // r9
  __int64 v22; // rax
  char v23; // al
  int v24; // r11d
  unsigned int v25; // edx
  int v26; // edi
  int v27; // edx
  unsigned __int8 v28; // al
  __int64 v29; // rcx
  unsigned __int8 v30; // dl
  __int64 v31; // r9
  unsigned int v32; // r10d
  unsigned int v33; // r11d
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 result; // rax
  int v40; // eax
  char v41; // r8
  void *v42; // rdx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v47[2]; // [rsp+C8h] [rbp-9h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v9 = a5;
  v10 = 556;
  v46 = a5;
  if ( *(_WORD *)(v7 + 24) == 23 )
    v10 = 1240;
  v14 = 0LL;
  v15 = v10 - 20;
  *(_WORD *)(a1 + 162) = v15;
  if ( a2 )
  {
    if ( *a2 )
    {
      v16 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      v17 = v16;
      if ( v15 > v16 )
        v17 = v15;
      *(_WORD *)(a1 + 162) = v17;
      if ( v16 < v17 )
        a3 = 0;
    }
    v18 = 192LL;
    v19 = 192LL;
    if ( *(_DWORD *)(v7 + 192) == -2 )
      v19 = 188LL;
    if ( !*(_DWORD *)(v19 + v7) || (v20 = 32, (*(_BYTE *)(a1 + 600) & 0x18) == 8) )
      v20 = 0;
    v21 = v20 | *(_BYTE *)(a1 + 601) & 0xDF;
    *(_BYTE *)(a1 + 601) = v21;
    v22 = a2[1];
    if ( v22 && (v21 & 0x20) != 0 )
    {
      v23 = *(_BYTE *)(v22 + 2);
      if ( (unsigned __int8)v23 > 0xEu )
        v23 = 14;
      *(_BYTE *)(a1 + 608) = v23;
      if ( *(_DWORD *)(a1 + 108) != 2 )
      {
        v24 = 0xFFFF;
        if ( (v21 & 2) == 0 )
          goto LABEL_23;
        v25 = *(_DWORD *)(a1 + 568);
        if ( v25 > 0xFFFF )
        {
          do
            LOBYTE(v14) = v14 + 1;
          while ( v25 >> v14 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 604) & 0x40) != 0 )
        {
LABEL_23:
          v26 = *(_DWORD *)(v7 + 192);
          if ( v26 == -2 )
            v18 = 188LL;
          v27 = *(_DWORD *)(v18 + v7);
          if ( v27 > 0 && (*(_BYTE *)(a1 + 600) & 0x18) == 0x10 )
          {
            LOBYTE(v14) = 2;
          }
          else
          {
            if ( v27 )
            {
              switch ( v27 )
              {
                case 1:
                  v28 = 2;
                  break;
                case 2:
                  v28 = 4;
                  break;
                case 3:
                  v28 = 8;
                  break;
                default:
                  v28 = 14;
                  break;
              }
            }
            else
            {
              v28 = 0;
            }
            if ( v28 == (_BYTE)v14 && !*(_BYTE *)(v7 + 152) && v26 == -2 )
            {
              v29 = (unsigned int)(v27 + 1);
              if ( (int)v29 >= 4 )
                v29 = 4LL;
              v28 = TcpRcvWindScaleFactorFromAutoTuningLevel(v29);
            }
            v30 = v28;
            if ( v28 <= (unsigned __int8)v14 )
              v30 = v14;
            LOBYTE(v14) = v30;
          }
          v9 = v46;
        }
        *(_BYTE *)(a1 + 609) = v14;
        if ( (v21 & 2) != 0 )
        {
          v14 = 0LL;
        }
        else
        {
          v31 = *(unsigned int *)(a1 + 164);
          v32 = 1 << v14;
          if ( *(_DWORD *)(a1 + 568) > (unsigned int)(1 << v14) )
            v32 = *(_DWORD *)(a1 + 568);
          v33 = v24 << v14;
          v14 = 0LL;
          *(_DWORD *)(a1 + 568) = v32;
          if ( (_DWORD)v31 )
          {
            v34 = v32 / (unsigned int)v31;
            if ( v32 / (unsigned int)v31 >= 4 )
            {
              if ( v32 == v34 * (_DWORD)v31 )
                v35 = v32;
              else
                v35 = ++v34 * v31;
            }
            else
            {
              v35 = (unsigned int)(4 * v31);
            }
            if ( v35 > v33 )
            {
              if ( v33 == v34 * (_DWORD)v31 )
                LODWORD(v35) = v33;
              else
                LODWORD(v35) = v33 - v33 % (unsigned int)v31;
            }
            *(_DWORD *)(a1 + 568) = v35;
            v14 = 0LL;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 609) = 0;
      *(_BYTE *)(a1 + 601) = v21 & 0xDF;
      if ( *(_DWORD *)(a1 + 568) > 0xFFFFu )
        *(_DWORD *)(a1 + 568) = 0xFFFF;
    }
    v36 = a2[3];
    if ( v36 )
    {
      if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
      {
        *(_DWORD *)(a1 + 536) = _byteswap_ulong(*(_DWORD *)(v36 + 2));
        *(_DWORD *)(a1 + 540) = TcpQueryMicrosecondCount(a7, 0) / 0x3E8uLL;
        v14 = 0LL;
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
    v37 = a2[4];
    if ( v37 )
    {
      if ( (unsigned __int16)(((*(_WORD *)(a1 + 122) >> 1) & 0x1F) - 4) <= 1u )
      {
        if ( (a4 & 0x10) != 0 )
        {
          LOBYTE(v14) = *(_BYTE *)(v37 + 1) - 2;
          TcpSetFastopenPathInfoTcb(a1, v37 + 2, v14);
          v38 = 6LL;
          if ( (*(_BYTE *)(a1 + 122) & 0x3E) != 8 )
            v38 = 8LL;
          TcpTcbChangeFastopenState(a1, v38);
        }
        else
        {
          TcpTcbChangeFastopenState(a1, 14LL);
          ++*(_DWORD *)(((unsigned __int64)a7 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
        }
      }
      else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 606) & 1) != 0 )
      {
        TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, 0, v9, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( !a3 )
  {
    if ( *(_QWORD *)(a1 + 672)
      || (v40 = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), (_QWORD *)(a1 + 672)), v41 = v40, v40 >= 0) )
    {
      v43 = *(__int64 **)(a1 + 24);
      v44 = *(_QWORD *)(a1 + 16);
      v45 = *(_QWORD *)(a1 + 672);
      LODWORD(v46) = 0;
      result = InetSetSessionInformationAf(
                 v44,
                 v45,
                 *(_QWORD *)(a1 + 664),
                 **(_QWORD **)(*v43 + 8),
                 ***(_DWORD ***)(*v43 + 8),
                 *v43,
                 0LL,
                 0LL,
                 0LL,
                 *(_WORD *)(v44 + 24) != 2 ? 0x29 : 0,
                 0xEu,
                 (__int64)&v46,
                 4,
                 0LL,
                 0,
                 v47,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v41 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 612) |= 0x40000u;
      }
      else
      {
        result = 1LL;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v42 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT;
            goto LABEL_91;
          }
        }
      }
    }
    else
    {
      result = 1LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v42 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE;
LABEL_91:
          v47[0] = a1;
          v47[1] = 0LL;
          return McTemplateK0qbqbqqqp(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (_DWORD)v42,
                   (unsigned int)v47,
                   0,
                   0LL,
                   0,
                   0LL,
                   v41,
                   0,
                   0,
                   a1);
        }
      }
    }
  }
  return result;
}
