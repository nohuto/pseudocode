/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x1C0077208 (TcpDelayOrScheduleAck.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0119A08 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01233AC (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012EE60 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStartTimerTcb @ 0x1C0077324 (TcpStartTimerTcb.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int16 __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  char v6; // di
  __int16 result; // ax
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  _QWORD v12[2]; // [rsp+60h] [rbp-38h] BYREF

  v6 = a3;
  TcpStartTimerTcb(a1, a2, a3, a4);
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v9 = 51LL * a5;
    result = TimerTable[v9 + 4];
    if ( result )
      v10 = --result;
    else
      v10 = 2;
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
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
               v6,
               a5,
               TimerTable[v9 + 3],
               TimerTable[v9 + 2],
               TimerTable[v11 + 5 + v10],
               TimerTable[v11 + 8 + v10]);
    }
  }
  return result;
}
