/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C02211C0
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0211740 (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C015A978 (WfpDestroyNPagedLookasideList.c)
 *     WfpWaitNlClient @ 0x1C0229B80 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C01E0EC0 )
    {
      NmrDeregisterClient(qword_1C01E0EC0);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C01E0EC0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01E6600);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01E6680);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    *a1 = 0;
  }
}
