/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00AF1EC (NlppIsCachedPathInformationValid.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00AF2E8 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  int v11; // eax
  unsigned int v12; // ecx
  bool v13; // zf
  int v15; // r10d
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // al
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int128 v27; // [rsp+40h] [rbp-48h] BYREF
  __int128 v28; // [rsp+50h] [rbp-38h] BYREF

  v4 = a2 - a3;
  if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
  {
    TcpCcmNotifyEvent(a1, 3, v4, a2, v25, 0);
  }
  else if ( dword_1C01B8064 == 1
         && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
         && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v27 = (unsigned __int64)a1;
    Template_pqqqq(
      a1,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)&v27,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 152),
      v4,
      *(_DWORD *)(a1 + 124) - v4,
      a1,
      0LL);
  }
  v8 = *(_DWORD *)(a1 + 116);
  if ( (v8 & 0x8000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(*(_QWORD *)(a1 + 688) + 8LL) < 0 )
    {
      if ( !a4 )
      {
        if ( (*(_BYTE *)(a1 + 568) & 4) != 0 )
        {
          TcpSackRetransmitTcbSend(a1);
        }
        else
        {
          if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(a1 + 652), *(_QWORD *)(a1 + 24)) )
            TcpUpdatePathInfoTcb(a1);
          if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
            *(_DWORD *)(a1 + 192) += *(_DWORD *)(a1 + 168) - v4;
          if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
            ++**(_DWORD **)(*(_QWORD *)(a1 + 664) + 16LL);
          *(_DWORD *)(a1 + 116) |= 0x10000u;
          TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          TcpFastRetransmitTcbSend(a1);
        }
        return 0;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 164) = 0;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      v19 = v8 & 0xF7FFFFFF;
      v20 = *(_BYTE *)(a1 + 567) & 7;
      *(_DWORD *)(a1 + 116) = v19;
      if ( v20 != 2 )
        *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 196);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        v28 = (unsigned __int64)a1;
        LODWORD(v26) = *(_DWORD *)(a1 + 132);
        Template_pqq(v19, (unsigned int)&TCP_LOSS_RECOVERY_EXIT, (unsigned int)&v28, a1, *(_DWORD *)(a1 + 124), v26);
      }
    }
    return 1;
  }
  if ( (*(_BYTE *)(a1 + 567) & 7) != 2 )
  {
    v9 = *(_DWORD *)(a1 + 192);
    v10 = *(_DWORD *)(a1 + 156);
    if ( v9 < v10 )
    {
      if ( v9 >= *(_DWORD *)(a1 + 196) )
      {
        v15 = *(_DWORD *)(a1 + 168);
        v16 = v4;
        if ( 4 * v15 < v4 )
          v16 = 4 * v15;
        if ( v16 * *(_DWORD *)(a1 + 168) / v9 <= 1 )
        {
          v17 = 1;
        }
        else
        {
          if ( 4 * v15 < v4 )
            v4 = 4 * v15;
          v17 = v4 * v15 / v9;
        }
        v18 = v9 + v17;
        if ( v18 > v10 )
          v18 = *(_DWORD *)(a1 + 156);
        v13 = (*(_BYTE *)(a1 + 552) & 4) == 0;
        *(_DWORD *)(a1 + 192) = v18;
        if ( !v13 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          ++*(_DWORD *)(v23 + 56);
          v24 = *(_DWORD *)(a1 + 192);
          if ( v24 > *(_DWORD *)(v23 + 72) )
            *(_DWORD *)(v23 + 72) = v24;
        }
      }
      else
      {
        v11 = v4;
        v12 = 4 * *(_DWORD *)(a1 + 168);
        if ( v12 < v4 )
          v11 = 4 * *(_DWORD *)(a1 + 168);
        if ( v9 + v11 < v10 )
        {
          if ( v12 < v4 )
            v4 = 4 * *(_DWORD *)(a1 + 168);
          v10 = v9 + v4;
        }
        v13 = (*(_BYTE *)(a1 + 552) & 4) == 0;
        *(_DWORD *)(a1 + 192) = v10;
        if ( !v13 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          ++*(_DWORD *)(v21 + 60);
          v22 = *(_DWORD *)(a1 + 192);
          if ( v22 > *(_DWORD *)(v21 + 68) )
            *(_DWORD *)(v21 + 68) = v22;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 && *(_BYTE *)(a1 + 164) )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 76LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 84LL) += *(unsigned __int8 *)(a1 + 164);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 88LL);
  }
  *(_BYTE *)(a1 + 164) = 0;
  *(_WORD *)(a1 + 120) &= ~0x80u;
  return (*(_WORD *)(a1 + 120) & 0x600) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(a1);
}
