/*
 * XREFs of TcpDeliverReceive @ 0x1C0044410
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 * Callees:
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0045A60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A4D58 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 */

char __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  _QWORD *v7; // r15
  _QWORD *v8; // rsi
  PKSPIN_LOCK v10; // rdi
  __int64 v11; // rax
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
  _QWORD *v24; // [rsp+70h] [rbp-78h]
  __int64 v25; // [rsp+78h] [rbp-70h]
  PKSPIN_LOCK v26; // [rsp+80h] [rbp-68h] BYREF
  __int64 v27; // [rsp+88h] [rbp-60h]

  *(_QWORD *)(a2 + 32) += a5;
  v7 = a4;
  v26 = a4;
  v8 = a3;
  v25 = 0LL;
  v10 = SpinLock;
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
      v11 = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(v11 + 16) = a4;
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
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v8;
        v11 = *(_QWORD *)(a2 + 64);
        *(_QWORD *)(v11 + 16) = v7;
      }
      else
      {
        *v7 = 0LL;
        LOBYTE(v11) = TcpNetBufferListChainDelay(v8, v7, a6);
        *(_QWORD *)(a2 + 32) -= a5;
      }
    }
    return v11;
  }
  if ( (*((_BYTE *)SpinLock + 119) & 1) != 0 )
    goto LABEL_22;
LABEL_3:
  if ( *(_QWORD *)(a2 + 24) )
    goto LABEL_9;
  LOBYTE(v11) = TcpDeliverDataToClient(SpinLock, a6, a7);
  if ( !(_BYTE)v11 )
  {
    v8 = a3;
    if ( a3 )
    {
      v7 = v26;
LABEL_9:
      while ( 1 )
      {
        v24 = (_QWORD *)*v8;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput((_DWORD)SpinLock, a2, (_DWORD)v8, (_DWORD)a4, (__int64)&v26, a6) < 0 )
          break;
        v25 += (__int64)v26;
        v8 = v24;
        if ( !v24 )
        {
          if ( dword_1C01B8064 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (LODWORD(SpinLock) = 4096, (*((_WORD *)v10 + 289) & 0x1000) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
              {
                v26 = v10;
                v27 = 0LL;
                Template_ppppqpqqqq(
                  (_DWORD)SpinLock,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v26,
                  (_DWORD)v10,
                  a2,
                  0,
                  *(_QWORD *)(a2 + 32),
                  0,
                  0,
                  0,
                  0,
                  0,
                  *((_DWORD *)v10 + 79));
              }
            }
          }
          v13 = (char *)ReceiveDpcTable + 24 * a6;
          *(_QWORD *)(*(_QWORD *)(v10[2] + 128) + ((unsigned __int64)a6 << 7) + 56) += *(_QWORD *)(a2 + 32);
          v14 = *((_DWORD *)v13 + 5);
          if ( (v14 & 1) != 0 )
            *((_DWORD *)v13 + 5) = v14 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v15 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)(a2 + 24) += v15;
          if ( v15 + *(_QWORD *)(a2 + 72) )
            TcpAdvanceTcbRcvWnd(v10, (unsigned int)(v15 + *(_DWORD *)(a2 + 72)));
          *(_QWORD *)(a2 + 72) = 0LL;
          *(_QWORD *)(a2 + 32) = 0LL;
          if ( (v10[69] & 0x20) != 0 )
          {
            v19 = TcpTotalAvailableTcbInput(v10);
            v20 = *(_QWORD *)(v10[83] + 40);
            if ( *(_DWORD *)(v20 + 36) < v19 )
              *(_DWORD *)(v20 + 36) = v19;
          }
          LOBYTE(v11) = (v10[15] & 8) != 0;
          if ( (((*((_DWORD *)v10 + 29) & 0xC0) == 0) & (unsigned __int8)v11) != 0 )
            LOBYTE(v11) = TcpAcceptFin(v10);
          return v11;
        }
      }
      *(_QWORD *)(a2 + 32) = 0LL;
      *((_WORD *)v10 + 60) &= ~8u;
      *(_QWORD *)(a2 + 24) += v25;
      if ( v25 )
        TcpAdvanceTcbRcvWnd(v10, (unsigned int)v25);
      *v7 = 0LL;
      LOBYTE(v11) = TcpNetBufferListChainDelay(v8, v7, a6);
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v21 = 4096, (*((_WORD *)v10 + 289) & 0x1000) != 0) )
        {
          if ( (dword_1C01BECB4 & 0x4000) != 0 )
          {
            v26 = v10;
            v27 = 0LL;
            LOBYTE(v11) = Template_ppppqpqqqq(
                            v21,
                            (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                            (unsigned int)&v26,
                            (_DWORD)v10,
                            a2,
                            0,
                            v25,
                            0,
                            a5,
                            0,
                            0,
                            0,
                            *((_DWORD *)v10 + 79));
          }
        }
      }
      if ( *(__int64 *)(a2 + 72) < 0 )
      {
        *((_DWORD *)v10 + 29) |= 0x400u;
        LOBYTE(v11) = TcpAbortTcbDelivery(v10, 3221225506LL);
      }
    }
    else
    {
      v12 = *((_DWORD *)v10 + 29);
      LOBYTE(v11) = (v10[15] & 8) != 0;
      if ( (((v12 & 0x40) == 0) & (unsigned __int8)v11) != 0 && !*(_QWORD *)(a2 + 80) )
      {
        if ( (v12 & 0x80u) == 0 )
          TcpAcceptFin(v10);
        LOBYTE(v11) = (v10[15] & 2) == 0;
        if ( (!_bittest((const signed __int32 *)v10 + 29, 8u) & (unsigned __int8)v11) != 0 )
          LOBYTE(v11) = TcpDeliverFinToClient(v10);
      }
    }
  }
  return v11;
}
