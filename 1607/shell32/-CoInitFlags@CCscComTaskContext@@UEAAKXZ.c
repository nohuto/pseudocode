/*
 * XREFs of ?CoInitFlags@CCscComTaskContext@@UEAAKXZ @ 0x180093C40
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x180186868 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscComTaskContext::CoInitFlags(CCscComTaskContext *this)
{
  return *((unsigned int *)this + 6);
}
