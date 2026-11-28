/*
 * XREFs of ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x180006620
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001620 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::ModifyProcessToken(CPenProcessInfo *this, void *a2, void **a3)
{
  if ( !a3 )
    return 0LL;
  *a3 = a2;
  return 1LL;
}
