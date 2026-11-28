/*
 * XREFs of ??1OnRequestNavigateToView@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180271698
 * Callers:
 *     _ViewManagerBridge::OnRequestNavigateToView_::_1_::dtor$0 @ 0x1801F95F6 (_ViewManagerBridge--OnRequestNavigateToView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall ViewManagerInteropTraceLogging::OnRequestNavigateToView::~OnRequestNavigateToView(
        ViewManagerInteropTraceLogging::OnRequestNavigateToView *this)
{
  *(_QWORD *)this = &ViewManagerInteropTraceLogging::OnRequestNavigateToView::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
