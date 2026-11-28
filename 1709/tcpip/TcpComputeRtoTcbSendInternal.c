/*
 * XREFs of TcpComputeRtoTcbSendInternal @ 0x1C0092450
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C0039E44 (TcpGetTcbConnectionObject.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     CTcpSendCallback @ 0x1C013A30C (CTcpSendCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpComputeRtoTcbSendInternal(__int64 a1, char a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // edx
  __int16 v14; // r10
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  _QWORD v22[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 124);
  v4 = *(_DWORD *)(a1 + 128) - v3;
  v5 = *(_DWORD *)(a1 + 148);
  v6 = *(_DWORD *)(a1 + 192);
  if ( v5 < v6 )
    v6 = v5;
  if ( *(char *)(a1 + 605) >= 0
    || (v14 = *(_WORD *)(a1 + 122), (v14 & 0x80u) != 0)
    || *(_BYTE *)(a1 + 560)
    || *(int *)(a1 + 108) < 4
    || (int)(v6 - v4) > 0 && ((v15 = *(_QWORD *)(a1 + 280)) == 0 || v15 > v4) )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 548);
    }
    else
    {
      LOWORD(v7) = *(_WORD *)(a1 + 586);
      v8 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v7 )
      {
        v7 = (unsigned __int16)v7;
        if ( v8 > (unsigned __int16)v7 )
          v7 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v8 = v7;
      }
      else
      {
        v18 = *(_DWORD *)(a1 + 564) << 8;
        if ( v18 >> 8 == 7 )
          v19 = 300;
        else
          v19 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v18 >> 8)];
        if ( v8 <= v19 )
        {
          if ( v18 >> 8 == 7 )
            v8 = 300;
          else
            v8 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v18 >> 8)];
        }
      }
    }
    v9 = v8 << *(_BYTE *)(a1 + 560);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v10 = *(unsigned __int16 *)(a1 + 592) + 1;
      if ( v9 < v10 + ((unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10) )
        v9 += v10;
    }
    if ( !a2 )
      *(_WORD *)(a1 + 122) &= ~0x40u;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v3) > *(_DWORD *)(a1 + 164) )
      v9 = 2 * (*(_DWORD *)(a1 + 528) >> 13);
    else
      v9 = (*(_DWORD *)(a1 + 528) >> 14) + (*(_DWORD *)(a1 + 528) >> 13) + 200;
    if ( v9 < 0xA )
      v9 = 10;
    if ( (*(_WORD *)(a1 + 120) & 0x4000) != 0 )
    {
      v17 = *(_DWORD *)(a1 + 548);
    }
    else
    {
      LOWORD(v16) = *(_WORD *)(a1 + 586);
      v17 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
      if ( (_WORD)v16 )
      {
        v16 = (unsigned __int16)v16;
        if ( v17 > (unsigned __int16)v16 )
          v16 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
        v17 = v16;
      }
      else
      {
        v20 = *(_DWORD *)(a1 + 564) << 8;
        if ( v20 >> 8 == 7 )
          v21 = 300;
        else
          v21 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v20 >> 8)];
        if ( v17 <= v21 )
        {
          if ( v20 >> 8 == 7 )
            v17 = 300;
          else
            v17 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v20 >> 8)];
        }
      }
    }
    if ( v17 < v9 )
      v9 = v17;
    if ( !a2 )
    {
      *(_WORD *)(a1 + 122) = v14 | 0x40;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v22[0] = a1;
        v22[1] = 0LL;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v22, a1, 1);
      }
    }
  }
  if ( v9 > 0xEA60 )
    v9 = 60000;
  v11 = *(_DWORD *)(a1 + 580);
  if ( v11 - 1 <= 0xFFFFFFFD && (v12 = *(_DWORD *)(a1 + 556), v11 < v12 + v9) )
    return v11 - v12;
  else
    return v9;
}
