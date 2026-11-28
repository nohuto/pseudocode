/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(__int64 a1, unsigned int a2, int a3, int a4)
{
  char v4; // si
  int v8; // ecx
  int v9; // ecx
  __int16 v10; // ax
  __int64 v12; // rdx
  __int16 v13; // r8
  unsigned int v14; // ecx
  _DWORD *v15; // rcx
  int v16; // [rsp+20h] [rbp-59h]
  _QWORD v17[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp+7h] BYREF

  v4 = a2 - a3;
  TcpCcmNotifyEvent(a1, 3u, a2 - a3, a2, v16, 0);
  if ( (*(_BYTE *)(a1 + 605) & 0x40) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 720);
    v8 = *(unsigned __int16 *)(v12 + 14);
    v13 = *(_WORD *)(v12 + 14);
    while ( (_WORD)v8 != *(_WORD *)(v12 + 12) && (int)(a2 - *(_DWORD *)(v12 + 4LL * (unsigned __int16)v8 + 16)) >= 0 )
    {
      v13 = v8;
      *(_DWORD *)(v12 + 4LL * (unsigned __int16)v8 + 16) = a2;
      LOWORD(v8) = (unsigned __int16)(v8 + 1) < 0x10u ? v8 + 1 : 0;
    }
    *(_WORD *)(v12 + 14) = v13;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v15 = *(_DWORD **)(a1 + 720);
      v17[0] = a1;
      v17[1] = 0LL;
      Template_pqqqqqqq(
        (_DWORD)v15,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v17,
        a1,
        4,
        *v15,
        v15[1],
        v15[2],
        a2,
        0,
        *(_DWORD *)(a1 + 528) >> 3);
    }
  }
  *(_WORD *)(a1 + 122) &= ~0x80u;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v18[0] = a1;
    v18[1] = 0LL;
    Template_pqqqq(
      v8,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)v18,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 148),
      v4,
      *(_DWORD *)(a1 + 124) - v4);
  }
  v9 = *(_DWORD *)(a1 + 116);
  if ( (v9 & 0x8000000) != 0 )
  {
    if ( (int)(a2 - *(_DWORD *)(*(_QWORD *)(a1 + 712) + 8LL)) >= 0 )
    {
      *(_WORD *)(a1 + 120) &= ~0x80u;
      v14 = v9 & 0xF7FFFFFF;
      *(_DWORD *)(a1 + 116) = v14;
      *(_BYTE *)(a1 + 160) = 0;
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v14 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
          {
            v19[0] = a1;
            v19[1] = 0LL;
            Template_pqq(
              v14,
              (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
              (unsigned int)v19,
              a1,
              *(_DWORD *)(a1 + 124),
              *(_DWORD *)(a1 + 132));
          }
        }
      }
    }
    else if ( !a4 )
    {
      if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
      {
        TcpSackRetransmitTcbSend(a1);
      }
      else
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(a1 + 172), *(_QWORD *)(a1 + 24)) )
          TcpUpdatePathInfoTcb(a1, 0LL);
        *(_DWORD *)(a1 + 116) |= 0x10000u;
        TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
        TcpFastRetransmitTcbSend(a1);
      }
      return 0;
    }
    return 1;
  }
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 && *(_BYTE *)(a1 + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 64LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 72LL) += *(unsigned __int8 *)(a1 + 160);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 76LL);
  }
  *(_WORD *)(a1 + 120) &= ~0x80u;
  v10 = *(_WORD *)(a1 + 120);
  *(_BYTE *)(a1 + 160) = 0;
  return (v10 & 0x600) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(a1);
}
