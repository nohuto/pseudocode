/*
 * XREFs of ??$Start@AEAPEAUIShellView@Server@Navigation@@@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@SA?AV01@AEAPEAUIShellView@Server@Navigation@@@Z @ 0x18054654C
 * Callers:
 *     ?GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z @ 0x180546D40 (-GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAAXPEAX@Z @ 0x1805481F4 (-StartActivity@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAAXPEAX@Z.c)
 */

ViewManagerInteropTraceLogging::GetShellWindowIdForView *__fastcall ViewManagerInteropTraceLogging::GetShellWindowIdForView::Start<Navigation::Server::IShellView * &>(
        ViewManagerInteropTraceLogging::GetShellWindowIdForView *this,
        void **a2)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"GetShellWindowIdForView");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::GetShellWindowIdForView::`vftable';
  ViewManagerInteropTraceLogging::GetShellWindowIdForView::StartActivity(this, *a2);
  return this;
}
