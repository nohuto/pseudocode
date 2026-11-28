/*
 * XREFs of ??$CallSinks@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@?$CEventSource@UICompositionChangedSink@@@@QEAAXV_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@Z @ 0x1803EC230
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803ED610 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_CallSinksAdaptor@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@?$CEventSource@UICompositionChangedSink@@@@CAXPEAUICompositionChangedSink@@PEBV_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@Z @ 0x1803EC78C (--$s_CallSinksAdaptor@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@-$CEventSource@UICompositionC.c)
 */

__int64 __fastcall CEventSource<ICompositionChangedSink>::CallSinks<_lambda_f53fd47b99657882b51206ef2bd91cc5_>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 i; // rdi
  __int64 v5; // r14

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD *)(*a1 + 8 * i);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      CEventSource<ICompositionChangedSink>::s_CallSinksAdaptor<_lambda_f53fd47b99657882b51206ef2bd91cc5_>(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
}
