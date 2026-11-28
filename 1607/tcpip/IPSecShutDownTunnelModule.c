/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C020CBDC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C01FB780 (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0157864 (WfpDestroyNPagedLookasideList.c)
 *     WfpDeregisterNlClient @ 0x1C0214E08 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x1C0214E24 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C01CBD60 )
    {
      WfpDeregisterNlClient(&gIPSecNPIClientInfo);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C01CBD60 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01D14C0);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01D1540);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    *a1 = 0;
  }
}
