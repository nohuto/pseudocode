/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18048EDDC
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180390B90 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180391A20 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18048ED4C (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

LONG __fastcall CcdSetDisplayProjectionMode(const DISPLAYCONFIG_TOPOLOGY_ID i_TopologyId)
{
  int v3; // eax

  if ( (i_TopologyId & 0xC0000000) != 0 )
  {
    if ( i_TopologyId != 0x40000000 && i_TopologyId != 0x80000000 )
      return 87;
    v3 = 128;
  }
  else
  {
    CcdPollAllDisplayAdapters(i_TopologyId);
    v3 = 2176;
  }
  return SetDisplayConfig(0, 0LL, 0, 0LL, v3 | i_TopologyId);
}
