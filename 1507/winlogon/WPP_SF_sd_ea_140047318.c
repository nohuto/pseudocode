/*
 * XREFs of WPP_SF_sd @ 0x140047318
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
           74LL,
           "CSession::QueryRemoteSessionType");
}
