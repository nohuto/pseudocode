/*
 * XREFs of ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@H@RequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@$$QEAH@Z @ 0x18012BF64
 * Callers:
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@RequestNavigateToView@ViewManagerInteropTraceLogging@@QEAAXKKKH@Z @ 0x18012BA28 (-StartActivity@RequestNavigateToView@ViewManagerInteropTraceLogging@@QEAAXKKKH@Z.c)
 */

ViewManagerInteropTraceLogging::RequestNavigateToView *__fastcall ViewManagerInteropTraceLogging::RequestNavigateToView::Start<unsigned int &,unsigned int &,enum Navigation::ViewActivationFlags &,int>(
        ViewManagerInteropTraceLogging::RequestNavigateToView *this,
        int *a2,
        int *a3,
        int *a4,
        _DWORD *a5)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"RequestNavigateToView");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::RequestNavigateToView::`vftable';
  ViewManagerInteropTraceLogging::RequestNavigateToView::StartActivity(this, *a2, *a3, *a4, *a5);
  return this;
}
