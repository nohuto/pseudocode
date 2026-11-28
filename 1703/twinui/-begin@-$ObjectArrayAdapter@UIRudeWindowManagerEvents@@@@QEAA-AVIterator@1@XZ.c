/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D0518
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800D180C (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800D19DC (--0Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *__fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::begin(
        ObjectArrayAdapter<IRudeWindowManagerEvents> *this,
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *result)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(result, this, 0);
  return result;
}
