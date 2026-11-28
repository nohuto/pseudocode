/*
 * XREFs of IPSecInitializeTunnelModule @ 0x1C0223B08
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00ADAE0 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpCreateLookasideListSimple @ 0x1C00ADBF0 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x1C0223E3C (WfpRegisterNlClient.c)
 *     IPSecShutDownTunnelModule @ 0x1C0234B74 (IPSecShutDownTunnelModule.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 inited; // rax
  int v10; // r8d
  const char *v11; // rdx

  v4 = 0LL;
  if ( *a1 )
    return v4;
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         (int)&gIPSecNPIClientGuid,
         258,
         a3,
         a4,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)RawNlClientAddInterface,
         1,
         &gIPSecNPIClientInfo);
  if ( v6 )
  {
    v10 = v6;
    v11 = "IPSecInitializeTunnelModule";
  }
  else
  {
    gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
    if ( gTunnelStackBlock )
    {
      WfpCreateLookasideListSimple(&stru_1C01F8840, 0x98uLL, 0x69735249u);
      gIPSecRequestSetSessionInfoLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_1C01F88C0, 0x180uLL, 0x64735249u);
      gIPSecSendTunnelDatagramCtxLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_1C01F8940, 0x180uLL, 0x64725049u);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
      inited = IPsecInitS2STunnelInterfaceTable();
      goto LABEL_5;
    }
    v10 = -1073741801;
    v11 = "NetioAllocateAndInitializeStackBlock";
  }
  inited = WfpReportSysErrorAsNtStatus(v7, (int)v11, v10);
LABEL_5:
  v4 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v4, "IPSecInitializeTunnelModule");
  }
  return v4;
}
