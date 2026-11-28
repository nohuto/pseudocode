/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C01281C4
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01283E8 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 */

__int64 __fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 584) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x12u,
               (__int64)&WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
               a1);
  }
  return result;
}
