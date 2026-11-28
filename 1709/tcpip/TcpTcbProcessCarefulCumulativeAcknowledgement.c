/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(__int64 a1, int a2, int a3, int a4)
{
  char v4; // si
  int v8; // ecx
  __int16 v9; // ax
  __int64 v11; // rdx
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r8
  _DWORD *v14; // rcx
  _QWORD v15[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp+7h] BYREF

  v4 = a2 - a3;
  TcpCcmNotifyEvent(a1, 3, a2 - a3, a2);
  if ( (*(_BYTE *)(a1 + 605) & 0x40) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 720);
    v12 = *(_WORD *)(v11 + 14);
    v13 = v12;
    while ( v12 != *(_WORD *)(v11 + 12) && a2 - *(_DWORD *)(v11 + 4LL * v12 + 16) >= 0 )
    {
      v13 = v12;
      *(_DWORD *)(v11 + 4LL * v12 + 16) = a2;
      v12 = (unsigned __int16)(v12 + 1) < 0x10u ? v12 + 1 : 0;
    }
    *(_WORD *)(v11 + 14) = v13;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v14 = *(_DWORD **)(a1 + 720);
      v15[0] = a1;
      v15[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v15,
        a1,
        4,
        *v14,
        v14[1],
        v14[2],
        a2,
        0,
        *(_DWORD *)(a1 + 528) >> 3);
    }
  }
  *(_WORD *)(a1 + 122) &= ~0x80u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v16[0] = a1;
    v16[1] = 0LL;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)v16,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 148),
      v4,
      *(_DWORD *)(a1 + 124) - v4);
  }
  v8 = *(_DWORD *)(a1 + 116);
  if ( (v8 & 0x8000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(*(_QWORD *)(a1 + 712) + 8LL) >= 0 )
    {
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_DWORD *)(a1 + 116) = v8 & 0xF7FFFFFF;
      *(_BYTE *)(a1 + 160) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        v17[0] = a1;
        v17[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v17,
          a1,
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 132));
      }
    }
    else if ( !a4 )
    {
      if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
      {
        TcpSackRetransmitTcbSend((PKSPIN_LOCK)a1);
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
  v9 = *(_WORD *)(a1 + 120);
  *(_BYTE *)(a1 + 160) = 0;
  return (v9 & 0x600) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(a1);
}
