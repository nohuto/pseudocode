/*
 * XREFs of _lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_ @ 0x180561778
 * Callers:
 *     ??$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@WRL@Microsoft@@YA?AV?$ComPtr@UITimerElapsedHandler@Threading@System@Windows@@@01@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x18056166C (--$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd.c)
 *     ??0?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x1805617B8 (--0-$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

_QWORD *__fastcall lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  Microsoft::WRL::WeakRef::WeakRef(a1 + 1, a2 + 1);
  a1[2] = a2[2];
  return a1;
}
