/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C000A4A0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     InetSetSessionInformationAf @ 0x1C00A02D0 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00BA69C (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01262D8 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C0126DF4 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(__int64 a1, _QWORD *a2, char a3)
{
  char v5; // r15
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  _DWORD *v10; // rax
  bool v11; // al
  __int64 v12; // r9
  unsigned __int8 v13; // dl
  int v14; // r8d
  unsigned __int8 v15; // al
  unsigned __int8 v16; // r10
  __int64 v17; // r11
  int *v18; // rax
  int v19; // r9d
  unsigned __int8 v20; // cl
  bool v21; // cc
  unsigned int v22; // r9d
  __int64 v23; // r10
  unsigned int v24; // esi
  char v25; // al
  __int16 v26; // ax
  __int64 result; // rax
  unsigned __int8 v28; // dl
  unsigned int v29; // r9d
  __int64 v30; // rcx
  unsigned int v31; // r11d
  __int64 v32; // rcx
  int v33; // ecx
  char v34; // r8
  __int64 *v35; // rax
  __int64 v36; // rcx
  int v37; // r10d
  __int64 v38; // rdx
  int v39; // ecx
  char v40; // r8
  int v41; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v42[8]; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v43[2]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD v44[2]; // [rsp+E0h] [rbp-48h] BYREF

  v5 = 0;
  if ( !a2 )
    goto LABEL_45;
  if ( *a2 )
  {
    v7 = *(_WORD *)(a1 + 166);
    v8 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
    if ( v7 <= v8 )
      v7 = v8;
    *(_WORD *)(a1 + 166) = v7;
    if ( v8 < v7 )
      a3 = 0;
  }
  if ( (*(_BYTE *)(a1 + 578) & 2) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = (_DWORD *)(v9 + 192);
    if ( *(_DWORD *)(v9 + 192) == -2 )
      v10 = (_DWORD *)(v9 + 188);
    v11 = *v10 && (*(_BYTE *)(a1 + 567) & 0x18) != 8;
    *(_BYTE *)(a1 + 568) ^= (*(_BYTE *)(a1 + 568) ^ (32 * v11)) & 0x20;
  }
  v12 = a2[1];
  if ( !v12 || (v13 = *(_BYTE *)(a1 + 568), (v13 & 0x20) == 0) )
  {
    v25 = *(_BYTE *)(a1 + 568);
    if ( (v25 & 0x20) != 0 && !v12 )
      v5 = 1;
    *(_BYTE *)(a1 + 577) = 0;
    *(_BYTE *)(a1 + 568) = v25 & 0xDF;
    if ( *(_DWORD *)(a1 + 536) > 0xFFFFu )
      *(_DWORD *)(a1 + 536) = 0xFFFF;
    goto LABEL_40;
  }
  v14 = *(_DWORD *)(a1 + 116);
  if ( (((v14 & 1) != 0) & (unsigned __int8)~(v13 >> 5)) == 0 )
  {
    v15 = *(_BYTE *)(v12 + 2);
    *(_BYTE *)(a1 + 576) = v15;
    if ( v15 > 0xEu )
      *(_BYTE *)(a1 + 576) = 14;
    if ( *(_DWORD *)(a1 + 108) != 2 )
    {
      v16 = 0;
      v17 = *(_QWORD *)(a1 + 16);
      if ( (*(_BYTE *)(a1 + 568) & 2) != 0 )
      {
        v29 = *(_DWORD *)(a1 + 536);
        v20 = 0;
        if ( v29 > 0xFFFF )
        {
          do
            ++v20;
          while ( v29 >> v20 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 571) & 0x40) == 0 )
          goto LABEL_30;
        v16 = v20;
      }
      v18 = (int *)(v17 + 192);
      if ( *(_DWORD *)(v17 + 192) == -2 )
        v18 = (int *)(v17 + 188);
      v19 = *v18;
      if ( *v18 > 0 && (*(_BYTE *)(a1 + 567) & 0x18) == 0x10 )
      {
        v20 = 2;
      }
      else
      {
        if ( v19 == 3 )
        {
          v20 = 8;
        }
        else if ( v19 )
        {
          if ( v19 == 1 )
          {
            v20 = 2;
          }
          else if ( v19 == 2 )
          {
            v20 = 4;
          }
          else
          {
            v20 = 14;
          }
        }
        else
        {
          v20 = 0;
        }
        v21 = v20 <= v16;
        if ( v20 == v16 )
        {
          if ( !*(_BYTE *)(v17 + 152) && *(_DWORD *)(v17 + 192) == -2 )
          {
            v30 = (unsigned int)(v19 + 1);
            if ( (int)v30 >= 4 )
              v30 = 4LL;
            v20 = TcpRcvWindScaleFactorFromAutoTuningLevel(v30);
          }
          v21 = v20 <= v16;
        }
        if ( v21 )
          v20 = v16;
      }
LABEL_30:
      *(_BYTE *)(a1 + 577) = v20;
      if ( (v13 & 2) == 0 )
      {
        v22 = *(_DWORD *)(a1 + 536);
        if ( v22 <= 1 << v20 )
          v22 = 1 << v20;
        v23 = *(unsigned int *)(a1 + 168);
        v24 = 0xFFFF << v20;
        *(_DWORD *)(a1 + 536) = v22;
        if ( (_DWORD)v23 )
        {
          v31 = v22 / (unsigned int)v23;
          if ( v22 / (unsigned int)v23 >= 4 )
          {
            if ( v22 == v31 * (_DWORD)v23 )
              v32 = v22;
            else
              v32 = ++v31 * v23;
          }
          else
          {
            v32 = (unsigned int)(4 * v23);
          }
          if ( v32 > v24 )
          {
            if ( v24 == v31 * (_DWORD)v23 )
              LODWORD(v32) = v24;
            else
              LODWORD(v32) = v23 * (v24 / (unsigned int)v23);
          }
          *(_DWORD *)(a1 + 536) = v32;
        }
        *(_DWORD *)(a1 + 116) = v14 | 0x800;
      }
    }
  }
LABEL_40:
  if ( a2[3] )
  {
    v28 = *(_BYTE *)(a1 + 568);
    if ( (((*(_BYTE *)(a1 + 116) & 1) != 0) & (unsigned __int8)~(v28 >> 4)) == 0 )
    {
      *(_BYTE *)(a1 + 568) = v28 | 0x10;
      *(_DWORD *)(a1 + 504) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
      *(_DWORD *)(a1 + 508) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 568) &= ~0x10u;
  }
  if ( !a2[2] || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 198LL) == 1 )
    *(_BYTE *)(a1 + 568) &= ~4u;
  else
    *(_BYTE *)(a1 + 568) |= 4u;
LABEL_45:
  v26 = *(_WORD *)(a1 + 578);
  if ( (v26 & 2) != 0 && (v5 || (v26 & 1) != 0) )
  {
    TcpWsdProcessConnectionWsNegotiationFailure(a1);
    *(_WORD *)(a1 + 578) &= ~1u;
  }
  TcpUpdatePathInfoTcb(a1);
  result = (unsigned int)(4 * *(_DWORD *)(a1 + 168));
  *(_DWORD *)(a1 + 192) = result;
  *(_DWORD *)(a1 + 196) = -1;
  if ( !a3 )
  {
    if ( *(_QWORD *)(a1 + 640)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 640), v34 = result, (int)result >= 0) )
    {
      v35 = *(__int64 **)(a1 + 24);
      v36 = *(_QWORD *)(a1 + 16);
      v37 = 41;
      v38 = *(_QWORD *)(a1 + 640);
      v41 = 0;
      if ( *(_WORD *)(v36 + 24) == 2 )
        v37 = 0;
      result = InetSetSessionInformationAf(
                 v36,
                 v38,
                 *(_QWORD *)(a1 + 632),
                 **(_QWORD **)(*v35 + 8),
                 ***(_DWORD ***)(*v35 + 8),
                 *v35,
                 0LL,
                 0LL,
                 0LL,
                 v37,
                 14,
                 (__int64)&v41,
                 4,
                 0LL,
                 0,
                 (__int64)v42,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v40 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 580) |= 0x100000u;
      }
      else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v44[1] = 0LL;
          v44[0] = a1;
          return Template_qbqbqqqp(
                   v39,
                   (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                   (unsigned int)v44,
                   0,
                   0LL,
                   0,
                   0LL,
                   v40,
                   0,
                   0,
                   a1);
        }
      }
    }
    else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v43[1] = 0LL;
        v43[0] = a1;
        return Template_qbqbqqqp(
                 v33,
                 (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
                 (unsigned int)v43,
                 0,
                 0LL,
                 0,
                 0LL,
                 v34,
                 0,
                 0,
                 a1);
      }
    }
  }
  return result;
}
