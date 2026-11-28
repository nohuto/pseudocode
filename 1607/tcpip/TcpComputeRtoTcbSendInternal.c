/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C0013730
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     CTcpSendCallback @ 0x1C001501C (CTcpSendCallback.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C006428C (TcpGetTcbConnectionObject.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C011B2C4 (TcpComputeRtoTcbSend.c)
 * Callees:
 *     SeqEq @ 0x1C0001B64 (SeqEq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  char v3; // r11
  int v4; // ecx
  int v5; // r8d
  unsigned int v6; // r9d
  __int16 v7; // r10
  unsigned __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // edx
  _QWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 128);
  if ( *(char *)(a1 + 580) >= 0
    || (*(_WORD *)(a1 + 122) & 0x40) != 0
    || !SeqEq(v4, *(_DWORD *)(a1 + 132))
    || (*(_DWORD *)(a1 + 116) & 0x8000000) != 0
    || *(_BYTE *)(a1 + 536)
    || *(int *)(a1 + 108) < 4
    || (int)(v5 - v6) > 0 && ((v8 = *(_QWORD *)(a1 + 264)) == 0 || v8 > v6) )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v14 = *(_DWORD *)(a1 + 524);
    }
    else
    {
      LOWORD(v15) = *(_WORD *)(a1 + 562);
      v14 = (unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10;
      if ( (_WORD)v15 )
      {
        v15 = (unsigned __int16)v15;
        if ( v14 > (unsigned __int16)v15 )
          v15 = (unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10;
        v14 = v15;
      }
      else
      {
        v16 = *(_DWORD *)(a1 + 540) << 8;
        if ( v16 >> 8 == 7 )
          v17 = 300;
        else
          v17 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v16 >> 8)];
        if ( v14 <= v17 )
        {
          if ( v16 >> 8 == 7 )
            v14 = 300;
          else
            v14 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v16 >> 8)];
        }
      }
    }
    v9 = v14 << *(_BYTE *)(a1 + 536);
    if ( (*(_BYTE *)(a1 + 579) & 8) != 0 )
    {
      v18 = 1;
      if ( *(_DWORD *)(a1 + 504) >> 14 > 1u )
        v18 = *(_DWORD *)(a1 + 504) >> 14;
      if ( v18 >= *(unsigned __int16 *)(a1 + 568) )
        v18 = *(unsigned __int16 *)(a1 + 568);
    }
    else
    {
      v18 = *(unsigned __int16 *)(a1 + 568);
    }
    v19 = v18 + 1;
    if ( *(int *)(a1 + 108) >= 4
      && v9 < v19 + ((unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10) )
    {
      v9 += v19;
    }
    if ( !v3 )
      *(_WORD *)(a1 + 122) &= ~0x20u;
  }
  else
  {
    if ( v6 > *(_DWORD *)(a1 + 164) )
      v9 = 2 * (*(_DWORD *)(a1 + 504) >> 13) + 2;
    else
      v9 = (*(_DWORD *)(a1 + 504) >> 14) + (*(_DWORD *)(a1 + 504) >> 13) + 200;
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 524);
    }
    else
    {
      LOWORD(v11) = *(_WORD *)(a1 + 562);
      v10 = (unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10;
      if ( (_WORD)v11 )
      {
        v11 = (unsigned __int16)v11;
        if ( v10 > (unsigned __int16)v11 )
          v11 = (unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10;
        v10 = v11;
      }
      else
      {
        v12 = *(_DWORD *)(a1 + 540) << 8;
        if ( v12 >> 8 == 7 )
          v13 = 300;
        else
          v13 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v12 >> 8)];
        if ( v10 <= v13 )
        {
          if ( v12 >> 8 == 7 )
            v10 = 300;
          else
            v10 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v12 >> 8)];
        }
      }
    }
    if ( v10 < v9 )
      v9 = v10;
    if ( !v3 )
    {
      *(_WORD *)(a1 + 122) = v7 | 0x20;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v23[0] = a1;
        v23[1] = 0LL;
        Template_pq(1LL, &TCP_TAIL_LOSS_PROBE_EVENT, v23, a1, 1);
      }
    }
  }
  if ( v9 > 0xEA60 )
    v9 = 60000;
  v20 = *(_DWORD *)(a1 + 556);
  if ( v20 - 1 > 0xFFFFFFFD )
    return v9;
  v21 = *(_DWORD *)(a1 + 532);
  if ( v20 >= v21 + v9 )
    return v9;
  else
    return v20 - v21;
}
