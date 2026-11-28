/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180002300 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Release@CPenSession@@QEAAKXZ @ 0x1800045C0 (-Release@CPenSession@@QEAAKXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800089C0 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800096D4 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18000AA80 (-LicenseCheck@@YAHXZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x18001DE80 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180020624 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180020E5C (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180022A90 (-Relinquish@CPenProcess@@QEAAHXZ.c)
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
