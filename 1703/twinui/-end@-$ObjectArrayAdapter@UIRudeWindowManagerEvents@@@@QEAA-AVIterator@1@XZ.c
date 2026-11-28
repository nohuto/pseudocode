/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D04F0
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800D180C (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800D19DC (--0Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *__fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::end(
        ObjectArrayAdapter<IRudeWindowManagerEvents> *this,
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *result)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(result, this, this->m_count);
  return result;
}
