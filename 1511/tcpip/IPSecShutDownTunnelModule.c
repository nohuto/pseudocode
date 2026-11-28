/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C01FBAA4
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C01EA2C8 (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C014DA80 (WfpDestroyNPagedLookasideList.c)
 *     WfpDeregisterNlClient @ 0x1C0203CA8 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x1C0203CC4 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C01BAB40 )
    {
      WfpDeregisterNlClient(&gIPSecNPIClientInfo);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C01BAB40 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01BFFC0);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01C0040);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    *a1 = 0;
  }
}
