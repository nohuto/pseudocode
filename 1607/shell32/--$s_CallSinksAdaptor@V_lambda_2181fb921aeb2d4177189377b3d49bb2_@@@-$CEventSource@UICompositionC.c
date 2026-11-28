/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@?$CEventSource@UICompositionChangedSink@@@@CAXPEAUICompositionChangedSink@@PEBV_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@Z @ 0x180410DE8
 * Callers:
 *     ??$CallSinks@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@?$CEventSource@UICompositionChangedSink@@@@QEAAXV_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@Z @ 0x180410960 (--$CallSinks@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@-$CEventSource@UICompositionChangedSin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEventSource<ICompositionChangedSink>::s_CallSinksAdaptor<_lambda_2181fb921aeb2d4177189377b3d49bb2_>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
           a1,
           *(_QWORD *)a2,
           *(unsigned __int8 *)(a2 + 8));
}
