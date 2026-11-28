/*
 * XREFs of WPP_SF_sd @ 0x14005F9E4
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
           76LL,
           "CSession::QueryRemoteSessionType");
}
