/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0234B74
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0223B08 (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C0164B24 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0165318 (WfpDestroyFastRWLock.c)
 *     WfpWaitNlClient @ 0x1C023D910 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C01F2DE0 )
    {
      NmrDeregisterClient(qword_1C01F2DE0);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C01F2DE0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01F8840);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01F88C0);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01F8940);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPsecS2STunnelInterfaceTableInit )
    {
      WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
      WfpDestroyFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
      gIPsecS2STunnelInterfaceTableInit = 0;
    }
    *a1 = 0;
  }
}
