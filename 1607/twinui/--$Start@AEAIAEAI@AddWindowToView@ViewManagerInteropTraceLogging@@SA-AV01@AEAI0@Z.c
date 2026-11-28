/*
 * XREFs of ??$Start@AEAIAEAI@AddWindowToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x180193668
 * Callers:
 *     ?AddWindowToView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z @ 0x180124F20 (-AddWindowToView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@AddWindowToView@ViewManagerInteropTraceLogging@@QEAAXKK@Z @ 0x1801937CC (-StartActivity@AddWindowToView@ViewManagerInteropTraceLogging@@QEAAXKK@Z.c)
 */

ViewManagerInteropTraceLogging::AddWindowToView *__fastcall ViewManagerInteropTraceLogging::AddWindowToView::Start<unsigned int &,unsigned int &>(
        ViewManagerInteropTraceLogging::AddWindowToView *this,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"AddWindowToView");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::AddWindowToView::`vftable';
  ViewManagerInteropTraceLogging::AddWindowToView::StartActivity(this, *a2, *a3);
  return this;
}
