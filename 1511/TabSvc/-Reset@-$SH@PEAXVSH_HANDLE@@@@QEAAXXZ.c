/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004770
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18000276C (--1CPenProcess@@QEAA@XZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002990 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18000544C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E74 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800061DC (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001868C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180018A98 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019B28 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
