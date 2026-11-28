/*
 * XREFs of TcpDeliverReceive @ 0x1C00459B0
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0132968 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00B9130 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00BD4B4 (TcpStartRcvWndTuningTimer.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 */

void __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned __int8 v7; // r12
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  PKSPIN_LOCK v11; // rdi
  int v12; // edx
  char *v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *i; // rdi
  _QWORD *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // ecx
  _QWORD *v23; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+78h] [rbp-70h]
  PKSPIN_LOCK v25; // [rsp+80h] [rbp-68h] BYREF
  __int64 v26; // [rsp+88h] [rbp-60h]

  *(_QWORD *)(a2 + 32) += a5;
  v7 = 0;
  v8 = a4;
  v25 = a4;
  v9 = a3;
  v24 = 0LL;
  v11 = SpinLock;
  if ( (KSPIN_LOCK *)a2 == SpinLock + 43 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
      goto LABEL_3;
LABEL_22:
    v16 = *(_QWORD *)(a2 + 64);
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 8) )
        **(_QWORD **)(v16 + 16) = a3;
      else
        *(_QWORD *)(v16 + 8) = a3;
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a4;
    }
    else
    {
      for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
        ;
      v18 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
      *i = v18;
      if ( v18 )
      {
        *(_QWORD *)(a2 + 64) = v18;
        *v18 = 0LL;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v9;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v8;
      }
      else
      {
        *v8 = 0LL;
        TcpNetBufferListChainDelay((__int64)v9, (__int64)v8, a6);
        *(_QWORD *)(a2 + 32) -= a5;
      }
    }
    return;
  }
  if ( (*((_BYTE *)SpinLock + 119) & 1) != 0 )
    goto LABEL_22;
LABEL_3:
  if ( *(_QWORD *)(a2 + 24) )
    goto LABEL_9;
  if ( !(unsigned __int8)TcpDeliverDataToClient(SpinLock, a6, a7) )
  {
    v9 = a3;
    if ( a3 )
    {
      v8 = v25;
LABEL_9:
      while ( 1 )
      {
        v23 = (_QWORD *)*v9;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput((_DWORD)SpinLock, a2, (_DWORD)v9, (_DWORD)a4, (__int64)&v25, a6) < 0 )
          break;
        v24 += (__int64)v25;
        v9 = v23;
        if ( !v23 )
        {
          if ( dword_1C01C9064 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (LODWORD(SpinLock) = 4096, (*((_WORD *)v11 + 293) & 0x1000) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
              {
                v25 = v11;
                v26 = 0LL;
                Template_ppppqpqqqq(
                  (_DWORD)SpinLock,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v25,
                  (_DWORD)v11,
                  a2,
                  0,
                  *(_QWORD *)(a2 + 32),
                  0,
                  0,
                  0,
                  0,
                  0,
                  *((_DWORD *)v11 + 79));
              }
            }
          }
          v13 = (char *)ReceiveDpcTable + 24 * a6;
          *(_QWORD *)(*(_QWORD *)(v11[2] + 128) + ((unsigned __int64)a6 << 7) + 56) += *(_QWORD *)(a2 + 32);
          v14 = *((_DWORD *)v13 + 5);
          if ( (v14 & 1) != 0 )
            *((_DWORD *)v13 + 5) = v14 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v15 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)(a2 + 24) += v15;
          if ( v15 + *(_QWORD *)(a2 + 72) )
            TcpAdvanceTcbRcvWnd(v11, (unsigned int)(v15 + *(_DWORD *)(a2 + 72)));
          *(_QWORD *)(a2 + 72) = 0LL;
          *(_QWORD *)(a2 + 32) = 0LL;
          if ( (v11[70] & 0x20) != 0 )
          {
            v19 = TcpTotalAvailableTcbInput((__int64)v11);
            v20 = *(_QWORD *)(v11[83] + 40);
            if ( *(_DWORD *)(v20 + 36) < v19 )
              *(_DWORD *)(v20 + 36) = v19;
          }
          if ( (*((_DWORD *)v11 + 29) & 0xC0) == 0 && (v11[15] & 8) != 0 )
            TcpAcceptFin((__int64)v11, (*((unsigned __int8 *)v11 + 588) >> 1) & 1, 0LL);
          return;
        }
      }
      *(_QWORD *)(a2 + 32) = 0LL;
      *((_WORD *)v11 + 60) &= ~8u;
      *(_QWORD *)(a2 + 24) += v24;
      if ( v24 )
        TcpAdvanceTcbRcvWnd(v11, (unsigned int)v24);
      *v8 = 0LL;
      TcpNetBufferListChainDelay((__int64)v9, (__int64)v8, a6);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v21 = 4096, (*((_WORD *)v11 + 293) & 0x1000) != 0) )
        {
          if ( (dword_1C01CFF34 & 0x4000) != 0 )
          {
            v25 = v11;
            v26 = 0LL;
            Template_ppppqpqqqq(
              v21,
              (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
              (unsigned int)&v25,
              (_DWORD)v11,
              a2,
              0,
              v24,
              0,
              a5,
              0,
              0,
              0,
              *((_DWORD *)v11 + 79));
          }
        }
      }
      if ( *(__int64 *)(a2 + 72) < 0 )
      {
        *((_DWORD *)v11 + 29) |= 0x400u;
        TcpAbortTcbDelivery(v11);
      }
    }
    else
    {
      v12 = *((_DWORD *)v11 + 29);
      if ( (v12 & 0x40) == 0 && (v11[15] & 8) != 0 && !*(_QWORD *)(a2 + 80) )
      {
        if ( (v12 & 0x80u) == 0 )
        {
          if ( (*((_DWORD *)v11 + 147) & 2) != 0 )
            v7 = 1;
          TcpAcceptFin((__int64)v11, v7, 0LL);
        }
        if ( !_bittest((const signed __int32 *)v11 + 29, 8u) && (v11[15] & 2) == 0 )
          TcpDeliverFinToClient(v11);
      }
    }
  }
}
