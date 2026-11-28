/*
 * XREFs of ??$Start@PEAUIShellView@Server@Navigation@@@OnRemoved@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@@Z @ 0x180183104
 * Callers:
 *     ?OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageList@@HPEAUIUnknown@@@Z @ 0x1801245E0 (-OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageList@@HPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@OnRemoved@ViewManagerInteropTraceLogging@@QEAAXPEAX@Z @ 0x1801832B0 (-StartActivity@OnRemoved@ViewManagerInteropTraceLogging@@QEAAXPEAX@Z.c)
 */

ViewManagerInteropTraceLogging::OnRemoved *__fastcall ViewManagerInteropTraceLogging::OnRemoved::Start<Navigation::Server::IShellView *>(
        ViewManagerInteropTraceLogging::OnRemoved *this,
        void **a2)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"OnRemoved");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::OnRemoved::`vftable';
  ViewManagerInteropTraceLogging::OnRemoved::StartActivity(this, *a2);
  return this;
}
