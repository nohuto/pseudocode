/*
 * XREFs of TcpDeliverReceive @ 0x1C0027D50
 * Callers:
 *     TcpInspectReceive @ 0x1C0001048 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0130C68 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081AE0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00B79C4 (TcpStartRcvWndTuningTimer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00B87D4 (TcpAdvanceTcbRcvWnd.c)
 *     TcpEnqueueTcbInput @ 0x1C00B9590 (TcpEnqueueTcbInput.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpSwitchTcbInput @ 0x1C0131228 (TcpSwitchTcbInput.c)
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
  _QWORD *v8; // rbx
  _QWORD *v9; // r15
  int v12; // r8d
  char *v13; // r8
  int v14; // eax
  KSPIN_LOCK v15; // rcx
  unsigned int v16; // r14d
  unsigned int v17; // r8d
  __int16 v18; // dx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK *v21; // rcx
  KSPIN_LOCK v22; // rbx
  PDEVICE_OBJECT v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // r8d
  unsigned int v27; // eax
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // [rsp+78h] [rbp-90h]
  KSPIN_LOCK *v31; // [rsp+78h] [rbp-90h]
  _QWORD *v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-78h]
  _QWORD v36[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp-60h] BYREF

  v7 = (PKSPIN_LOCK)(SpinLock + 94);
  a2[4] += a5;
  v8 = a3;
  v35 = a3;
  v9 = a4;
  v30 = 0LL;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    if ( (SpinLock[29] & 0x800000) == 0 )
      goto LABEL_3;
LABEL_43:
    if ( !(unsigned __int8)TcpEnqueueTcbInput() )
    {
      *v9 = 0LL;
      TcpNetBufferListChainDelay(v8, v9, a6);
      a2[4] -= a5;
    }
    return;
  }
  if ( (SpinLock[29] & 0x1000000) != 0 )
    goto LABEL_43;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7) )
  {
    v8 = v35;
    if ( v35 )
    {
      v9 = a4;
LABEL_9:
      while ( 1 )
      {
        v33 = (_QWORD *)*v8;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                    (_DWORD)SpinLock,
                    (_DWORD)a2,
                    (_DWORD)v8,
                    (_DWORD)a4,
                    (__int64)&v34,
                    a6) < 0 )
          break;
        v30 += v34;
        v8 = v33;
        if ( !v33 )
        {
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v36[0] = SpinLock;
            v36[1] = 0LL;
            Template_ppppqpqqqq(
              (_DWORD)SpinLock,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v36,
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
          v13 = (char *)ReceiveDpcTable + 24 * a6;
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 56) += a2[4];
          v14 = *((_DWORD *)v13 + 5);
          if ( (v14 & 1) != 0 )
            *((_DWORD *)v13 + 5) = v14 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v15 = a2[4];
          a2[3] += v15;
          if ( !(v15 + a2[9]) )
          {
            a2[9] = 0LL;
            goto LABEL_30;
          }
          v16 = v15 + *((_DWORD *)a2 + 18);
          if ( (SpinLock[146] & 0x200) != 0 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v20 = MEMORY[0xFFFFF78000000008];
              v21 = &TimerTable[51 * LockArray_high];
              v31 = v21;
              if ( MEMORY[0xFFFFF78000000008] != v21[3] )
              {
                v25 = TcpConvertPerformanceCounterToMicroseconds(v21, MEMORY[0xFFFFF78000000008]);
                v21 = v31;
                v31[2] = v25;
                v31[3] = v20;
              }
              v22 = v21[2];
            }
            else
            {
              LODWORD(v22) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
                SpinLock);
              v23 = WPP_GLOBAL_Control;
            }
            v24 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 64LL);
            v34 = v24;
            if ( v23 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v23 + 41) >= 6u
              && (*((_DWORD *)v23 + 11) & 0x80u) != 0 )
            {
              WPP_SF_q(*((_QWORD *)v23 + 3), 30LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, SpinLock);
              v24 = v34;
            }
            TcpBwManageTrackedData(SpinLock, v24, (unsigned int)v22);
            if ( (SpinLock[146] & 0x200) != 0 )
              *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 72LL) + 4LL) += v16;
          }
          v17 = v16 + SpinLock[86];
          SpinLock[86] = v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
              SpinLock,
              v16,
              v17);
          }
          SpinLock[90] -= v16;
          if ( (SpinLock[146] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 86) + 48LL) += v16;
          if ( *((_BYTE *)SpinLock + 601) >= 0x80u )
            goto LABEL_29;
          v18 = *((_WORD *)SpinLock + 60);
          if ( (v18 & 0x100) == 0 )
          {
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
            if ( !v7 || !v7[3] )
LABEL_28:
              *((_BYTE *)SpinLock + 603) &= ~2u;
LABEL_29:
            a2[9] = 0LL;
LABEL_30:
            a2[4] = 0LL;
            if ( (SpinLock[146] & 0x20) != 0 )
            {
              v27 = TcpTotalAvailableTcbInput((__int64)SpinLock);
              v28 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 40LL);
              if ( *(_DWORD *)(v28 + 36) < v27 )
                *(_DWORD *)(v28 + 36) = v27;
            }
            if ( (SpinLock[29] & 0xC0) == 0 && (SpinLock[30] & 8) != 0 )
              TcpAcceptFin(SpinLock, (*((unsigned __int8 *)SpinLock + 612) >> 1) & 1, 0LL);
            return;
          }
          v26 = SpinLock[29];
          if ( (v26 & 0x10000000) != 0 )
          {
            if ( SpinLock[88] - SpinLock[86] <= 0 )
            {
              SpinLock[29] = v26 & 0xEFFFFFFF;
              *((_WORD *)SpinLock + 60) = v18 & 0xFEFF;
              TcpSwitchTcbInput(SpinLock);
              if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
                v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
              if ( !v7[3] )
                *((_BYTE *)SpinLock + 603) |= 2u;
              goto LABEL_29;
            }
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
LABEL_67:
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          }
          else
          {
            if ( SpinLock[87] - SpinLock[86] <= 0 )
            {
              SpinLock[29] = v26 | 0x10000000;
              TcpSwitchTcbInput(SpinLock);
            }
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
              goto LABEL_67;
          }
          if ( !v7[3] )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v30;
      if ( v30 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v30);
      *v9 = 0LL;
      TcpNetBufferListChainDelay(v8, v9, a6);
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v29 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          if ( (dword_1C01E4FD4 & 0x4000) != 0 )
          {
            v37[0] = SpinLock;
            v37[1] = 0LL;
            Template_ppppqpqqqq(
              v29,
              (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
              (unsigned int)v37,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              v30,
              0,
              a5,
              0,
              0,
              0,
              SpinLock[86]);
          }
        }
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        SpinLock[29] |= 0x400u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      v12 = SpinLock[29];
      if ( (v12 & 0x40) == 0 && (SpinLock[30] & 8) != 0 && !a2[10] )
      {
        if ( (v12 & 0x80u) == 0 )
          TcpAcceptFin(SpinLock, (SpinLock[153] & 2) != 0, 0LL);
        if ( (SpinLock[29] & 0x100) == 0 && (SpinLock[30] & 2) == 0 )
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
  }
}
