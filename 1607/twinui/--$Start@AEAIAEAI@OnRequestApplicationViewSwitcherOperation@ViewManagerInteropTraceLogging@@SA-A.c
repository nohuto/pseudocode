/*
 * XREFs of ??$Start@AEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x1805464F8
 * Callers:
 *     ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728 (-OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collection.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAAXKK@Z @ 0x1805482CC (-StartActivity@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAAXKK.c)
 */

ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation *__fastcall ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::Start<unsigned int &,unsigned int &>(
        ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation *this,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"OnRequestApplicationViewSwitcherOperation");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::`vftable';
  ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::StartActivity(this, *a2, *a3);
  return this;
}
