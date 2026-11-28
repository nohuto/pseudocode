/*
 * XREFs of ??$Start@AEAIAEAI@RemoveWindowFromView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x180193404
 * Callers:
 *     ?RemoveWindowFromView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z @ 0x180124AC0 (-RemoveWindowFromView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020 (--0-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@RemoveWindowFromView@ViewManagerInteropTraceLogging@@QEAAXKK@Z @ 0x18019356C (-StartActivity@RemoveWindowFromView@ViewManagerInteropTraceLogging@@QEAAXKK@Z.c)
 */

ViewManagerInteropTraceLogging::RemoveWindowFromView *__fastcall ViewManagerInteropTraceLogging::RemoveWindowFromView::Start<unsigned int &,unsigned int &>(
        ViewManagerInteropTraceLogging::RemoveWindowFromView *this,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"RemoveWindowFromView");
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::RemoveWindowFromView::`vftable';
  ViewManagerInteropTraceLogging::RemoveWindowFromView::StartActivity(this, *a2, *a3);
  return this;
}
