/*
 * XREFs of TcpDeliverReceive @ 0x1C0058100
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C013746C (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A910C (TcpStartRcvWndTuningTimer.c)
 *     TcpEnqueueTcbInput @ 0x1C00A9478 (TcpEnqueueTcbInput.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpSwitchTcbInput @ 0x1C0137A94 (TcpSwitchTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C0137FB0 (TcpRtbNotifyDelivery.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

void __fastcall TcpDeliverReceive(
        _DWORD *SpinLock,
        KSPIN_LOCK *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  PKSPIN_LOCK v7; // r12
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rdx
  int v15; // eax
  KSPIN_LOCK v16; // rcx
  unsigned int v17; // esi
  __int16 v18; // dx
  int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  _QWORD *v24; // [rsp+78h] [rbp-70h]
  __int64 v25; // [rsp+80h] [rbp-68h]
  _DWORD *v26; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+90h] [rbp-58h]

  v7 = (PKSPIN_LOCK)(SpinLock + 94);
  a2[4] += a5;
  v8 = a4;
  v26 = a4;
  v9 = a3;
  v25 = 0LL;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    if ( (SpinLock[29] & 0x800000) == 0 )
      goto LABEL_3;
LABEL_41:
    if ( !(unsigned __int8)TcpEnqueueTcbInput() )
    {
      *v8 = 0LL;
      TcpNetBufferListChainDelay(v9, v8, a6);
      a2[4] -= a5;
    }
    return;
  }
  if ( (SpinLock[29] & 0x1000000) != 0 )
    goto LABEL_41;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7) )
  {
    v9 = a3;
    if ( a3 )
    {
      v8 = v26;
LABEL_9:
      while ( 1 )
      {
        v24 = (_QWORD *)*v9;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                    (_DWORD)SpinLock,
                    (_DWORD)a2,
                    (_DWORD)v9,
                    (_DWORD)a4,
                    (__int64)&v26,
                    a6) < 0 )
          break;
        v25 += (__int64)v26;
        v9 = v24;
        if ( !v24 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v26 = SpinLock;
            v27 = 0LL;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)&v26,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              a2[4],
              0,
              0,
              0,
              0,
              0,
              SpinLock[86]);
          }
          v13 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)a6 << 7);
          v14 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
          *(_QWORD *)(v13 + 56) += a2[4];
          v15 = *((_DWORD *)v14 + 9);
          if ( (v15 & 1) != 0 )
            *((_DWORD *)v14 + 9) = v15 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v16 = a2[4];
          a2[3] += v16;
          if ( !(v16 + a2[9]) )
          {
            a2[9] = 0LL;
            goto LABEL_31;
          }
          v17 = v16 + *((_DWORD *)a2 + 18);
          if ( (SpinLock[146] & 0x200) != 0 )
            TcpRtbNotifyDelivery(SpinLock, v17);
          SpinLock[86] += v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
              SpinLock,
              v17,
              SpinLock[86]);
          }
          SpinLock[90] -= v17;
          if ( (SpinLock[146] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 86) + 48LL) += v17;
          if ( *((char *)SpinLock + 601) < 0 )
            goto LABEL_30;
          v18 = *((_WORD *)SpinLock + 60);
          if ( (v18 & 0x100) == 0 )
          {
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
            if ( !v7 || !v7[3] )
LABEL_29:
              *((_BYTE *)SpinLock + 603) &= ~2u;
LABEL_30:
            a2[9] = 0LL;
LABEL_31:
            a2[4] = 0LL;
            if ( (SpinLock[146] & 0x20) != 0 )
            {
              v20 = TcpTotalAvailableTcbInput(SpinLock);
              v21 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 40LL);
              if ( *(_DWORD *)(v21 + 36) < v20 )
                *(_DWORD *)(v21 + 36) = v20;
            }
            if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
            {
              v22 = SpinLock[153] >> 1;
              LOBYTE(v22) = (SpinLock[153] & 2) != 0;
              TcpAcceptFin(SpinLock, v22, 0LL);
            }
            return;
          }
          v19 = SpinLock[29];
          if ( (v19 & 0x10000000) != 0 )
          {
            if ( SpinLock[88] - SpinLock[86] <= 0 )
            {
              SpinLock[29] = v19 & 0xEFFFFFFF;
              *((_WORD *)SpinLock + 60) = v18 & 0xFEFF;
              TcpSwitchTcbInput(SpinLock);
              if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
                v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
              if ( !v7[3] )
                *((_BYTE *)SpinLock + 603) |= 2u;
              goto LABEL_30;
            }
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
LABEL_56:
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          }
          else
          {
            if ( SpinLock[87] - SpinLock[86] <= 0 )
            {
              SpinLock[29] = v19 | 0x10000000;
              TcpSwitchTcbInput(SpinLock);
            }
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
              goto LABEL_56;
          }
          if ( !v7[3] )
            goto LABEL_29;
          goto LABEL_30;
        }
      }
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v25;
      if ( v25 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v25);
      *v8 = 0LL;
      TcpNetBufferListChainDelay(v9, v8, a6);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (dword_1C01F6F34 & 0x4000) != 0 )
      {
        v26 = SpinLock;
        v27 = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
          (unsigned int)&v26,
          (_DWORD)SpinLock,
          (char)a2,
          0,
          v25,
          0,
          a5,
          0,
          0,
          0,
          SpinLock[86]);
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        SpinLock[29] |= 0x400u;
        TcpAbortTcbDelivery((__int64)SpinLock, -1073741790);
      }
    }
    else
    {
      v12 = (unsigned int)SpinLock[29];
      if ( (v12 & 0x40) == 0 && (SpinLock[30] & 8) != 0 && !a2[10] )
      {
        if ( (v12 & 0x80u) == 0LL )
        {
          if ( (SpinLock[153] & 2) != 0 )
            LOBYTE(v12) = 1;
          else
            v12 = 0LL;
          TcpAcceptFin(SpinLock, v12, 0LL);
        }
        if ( (SpinLock[29] & 0x100) == 0 && (SpinLock[30] & 2) == 0 )
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
  }
}
