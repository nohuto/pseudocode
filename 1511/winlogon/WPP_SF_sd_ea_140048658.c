/*
 * XREFs of WPP_SF_sd @ 0x140048658
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140009048 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
           75LL,
           "CSession::QueryRemoteSessionType");
}
