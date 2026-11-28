/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C
 * Callers:
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1C011B044 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011B2CC (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0123F18 (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012E4D4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C0130A60 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0132BE8 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     TcpStartTimerTcb @ 0x1C001FF78 (TcpStartTimerTcb.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int16 __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int16 result; // ax
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  _QWORD v12[2]; // [rsp+60h] [rbp-38h] BYREF

  TcpStartTimerTcb();
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v9 = 51LL * a5;
    result = TimerTable[v9 + 4];
    if ( result )
      v10 = --result;
    else
      v10 = 2;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      v12[1] = 0LL;
      v11 = 51LL * a5;
      v12[0] = a1;
      return Template_pqqqxxii(
               v11,
               (unsigned int)v11 + v10,
               (unsigned int)v12,
               a1,
               a6,
               a3,
               a5,
               TimerTable[v9 + 3],
               TimerTable[v9 + 2],
               TimerTable[v11 + 5 + v10],
               TimerTable[v11 + 8 + v10]);
    }
  }
  return result;
}
