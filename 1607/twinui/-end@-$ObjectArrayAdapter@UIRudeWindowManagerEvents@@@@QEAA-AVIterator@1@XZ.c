/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1801A684C
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1801A69D4 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1801A6B78 (--0Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::end(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(a2, a1, *(unsigned int *)(a1 + 8));
  return a2;
}
