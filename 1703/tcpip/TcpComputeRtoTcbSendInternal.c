/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C006E540
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C003DEB4 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  int v9; // ecx
  unsigned int v10; // ecx
  int v11; // edx
  int v13; // ecx
  unsigned int v14; // eax
  __int16 v15; // r10
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  int v20; // r11d
  unsigned int v21; // eax
  _QWORD v22[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 124);
  v4 = *(_DWORD *)(a1 + 128) - v3;
  v5 = *(_DWORD *)(a1 + 148);
  if ( v5 >= *(_DWORD *)(a1 + 192) )
    v5 = *(_DWORD *)(a1 + 192);
  if ( *(_BYTE *)(a1 + 605) < 0x80u
    || (v15 = *(_WORD *)(a1 + 122), (v15 & 0x80u) != 0)
    || *(_BYTE *)(a1 + 560)
    || *(int *)(a1 + 108) < 4
    || (int)(v5 - v4) > 0 && ((v16 = *(_QWORD *)(a1 + 280)) == 0 || v16 > v4) )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 548);
    }
    else
    {
      LOWORD(v6) = *(_WORD *)(a1 + 586);
      v7 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v6 )
      {
        v6 = (unsigned __int16)v6;
        if ( v7 > (unsigned __int16)v6 )
          v6 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v7 = v6;
      }
      else
      {
        v13 = *(_DWORD *)(a1 + 564) << 8;
        if ( v13 >> 8 == 7 )
          v14 = 300;
        else
          v14 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v13 >> 8)];
        if ( v7 <= v14 )
        {
          if ( v13 >> 8 == 7 )
            v7 = 300;
          else
            v7 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v13 >> 8)];
        }
      }
    }
    v8 = v7 << *(_BYTE *)(a1 + 560);
    v9 = *(unsigned __int16 *)(a1 + 592) + 1;
    if ( *(int *)(a1 + 108) >= 4
      && v8 < v9 + ((unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10) )
    {
      v8 += v9;
    }
    if ( !a2 )
      *(_WORD *)(a1 + 122) &= ~0x40u;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v3) > *(_DWORD *)(a1 + 164) )
      v8 = 2 * (*(_DWORD *)(a1 + 528) >> 13);
    else
      v8 = (*(_DWORD *)(a1 + 528) >> 14) + (*(_DWORD *)(a1 + 528) >> 13) + 200;
    v17 = 0x4000LL;
    if ( v8 < 0xA )
      v8 = 10;
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 548);
    }
    else
    {
      LOWORD(v18) = *(_WORD *)(a1 + 586);
      v19 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v18 )
      {
        v18 = (unsigned __int16)v18;
        if ( v19 > (unsigned __int16)v18 )
          v18 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v19 = v18;
      }
      else
      {
        v17 = (unsigned int)(*(_DWORD *)(a1 + 564) << 8);
        v20 = (int)(*(_DWORD *)(a1 + 564) << 8) >> 8;
        if ( v20 == 7 )
          v21 = 300;
        else
          v21 = *(_DWORD *)&TcpTemplates[10 * ((__int64)(int)v17 >> 8)];
        if ( v19 <= v21 )
        {
          if ( v20 == 7 )
            v19 = 300;
          else
            v19 = *(_DWORD *)&TcpTemplates[10 * ((__int64)(int)v17 >> 8)];
        }
      }
    }
    if ( v19 < v8 )
      v8 = v19;
    if ( !a2 )
    {
      *(_WORD *)(a1 + 122) = v15 | 0x40;
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v17 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v22[0] = a1;
            v22[1] = 0LL;
            Template_pq(v17, &TCP_TAIL_LOSS_PROBE_EVENT, v22, a1, 1);
          }
        }
      }
    }
  }
  if ( v8 > 0xEA60 )
    v8 = 60000;
  v10 = *(_DWORD *)(a1 + 580);
  if ( v10 - 1 <= 0xFFFFFFFD && (v11 = *(_DWORD *)(a1 + 556), v10 < v11 + v8) )
    return v10 - v11;
  else
    return v8;
}
