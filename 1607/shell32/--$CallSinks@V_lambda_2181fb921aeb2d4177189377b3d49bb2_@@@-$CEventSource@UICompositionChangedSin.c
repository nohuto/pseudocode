/*
 * XREFs of ??$CallSinks@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@?$CEventSource@UICompositionChangedSink@@@@QEAAXV_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@Z @ 0x180410960
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180411BA0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$s_CallSinksAdaptor@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@?$CEventSource@UICompositionChangedSink@@@@CAXPEAUICompositionChangedSink@@PEBV_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@Z @ 0x180410DE8 (--$s_CallSinksAdaptor@V_lambda_2181fb921aeb2d4177189377b3d49bb2_@@@-$CEventSource@UICompositionC.c)
 */

__int64 __fastcall CEventSource<ICompositionChangedSink>::CallSinks<_lambda_2181fb921aeb2d4177189377b3d49bb2_>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rsi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD *)(*a1 + 8 * i);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      CEventSource<ICompositionChangedSink>::s_CallSinksAdaptor<_lambda_2181fb921aeb2d4177189377b3d49bb2_>(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
}
