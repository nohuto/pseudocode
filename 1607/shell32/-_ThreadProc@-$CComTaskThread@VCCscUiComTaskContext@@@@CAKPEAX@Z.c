/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z @ 0x180450B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18045014C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180450A20 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_ThreadProc(char *a1)
{
  if ( a1 )
  {
    CComTaskThread<CCscUiComTaskContext>::_ThreadProc((__int64)a1);
    CComTaskThread<CCscUiComTaskContext>::Release(a1);
  }
  return 0LL;
}
