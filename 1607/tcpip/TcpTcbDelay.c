/*
 * XREFs of TcpTcbDelay @ 0x1C00030E4
 * Callers:
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0019758 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C001981C (TcpUpdateBacklogTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpSwsTimeout @ 0x1C007BA74 (TcpSwsTimeout.c)
 *     TcpProbeTcbSend @ 0x1C011B8C0 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011B948 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011C224 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C012CD9C (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0132BE8 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  char *v3; // rax
  unsigned __int64 v4; // rcx

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v2 = a1 + 496;
    v3 = (char *)qword_1C01D01E0;
    *(_QWORD *)(a1 + 496) = 0LL;
    v4 = (unsigned __int64)a2 << 6;
    if ( *(_QWORD *)&v3[v4 + 8] )
    {
      **(_QWORD **)&v3[v4 + 16] = v2;
      v3 = (char *)qword_1C01D01E0;
    }
    else
    {
      *(_QWORD *)&v3[v4 + 8] = v2;
    }
    *(_QWORD *)&v3[v4 + 16] = v2;
    TcpScheduleFlushDelay(a2);
  }
}
