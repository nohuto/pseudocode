/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C012D6D0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C012D9A4 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

PDEVICE_OBJECT *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  *(_WORD *)(a1 + 584) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 18LL,
                                 &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
                                 a1);
  }
  return result;
}
