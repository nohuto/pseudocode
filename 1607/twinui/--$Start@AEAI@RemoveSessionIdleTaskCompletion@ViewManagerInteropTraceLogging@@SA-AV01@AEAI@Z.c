/*
 * XREFs of ??$Start@AEAI@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@AEAI@Z @ 0x180549884
 * Callers:
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z @ 0x18054A5C4 (-StartActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z.c)
 */

ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *__fastcall ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::Start<unsigned int &>(
        ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *this,
        unsigned int *a2)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"RemoveSessionIdleTaskCompletion");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
  ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::StartActivity(this, *a2);
  return this;
}
