/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1801867B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x180186868 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ThreadProc(LPVOID a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscComTaskContext>::_ThreadProc();
    CComTaskThread<CCscComTaskContext>::Release(a1);
  }
  return 0LL;
}
