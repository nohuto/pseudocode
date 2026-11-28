/*
 * XREFs of WPP_SF_sd @ 0x14005AA3C
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
           76LL,
           "CSession::QueryRemoteSessionType");
}
