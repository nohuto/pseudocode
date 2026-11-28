/*
 * XREFs of IPSecInitializeTunnelModule @ 0x1C0211740
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00995A4 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x1C0211A4C (WfpRegisterNlClient.c)
 *     IPSecShutDownTunnelModule @ 0x1C02211C0 (IPSecShutDownTunnelModule.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v9; // r8d
  const char *v10; // rdx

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
    v9 = v6;
    v10 = "IPSecInitializeTunnelModule";
  }
  else
  {
    gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
    if ( gTunnelStackBlock )
    {
      WfpCreateLookasideListSimple(&stru_1C01E6600, 0x98uLL, 0x69735249u);
      gIPSecRequestSetSessionInfoLookasideInit = 1;
      WfpCreateLookasideListSimple(&stru_1C01E6680, 0xE0uLL, 0x64735249u);
      gIPSecSendTunnelDatagramCtxLookasideInit = 1;
      goto LABEL_5;
    }
    v9 = -1073741801;
    v10 = "NetioAllocateAndInitializeStackBlock";
  }
  v4 = WfpReportSysErrorAsNtStatus(v7, (int)v10, v9);
LABEL_5:
  if ( v4 )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v4, "IPSecInitializeTunnelModule");
  }
  return v4;
}
