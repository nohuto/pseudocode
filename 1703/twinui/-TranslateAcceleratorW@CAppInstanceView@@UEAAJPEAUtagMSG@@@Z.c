/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x180379520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, tagMSG *pmsg)
{
  return ((__int64 (__fastcall *)(IWeakReference *, tagMSG *))this->_wpCachedFileUpdaterEventSink.ptr_->__vftable[1].AddRef)(
           this->_wpCachedFileUpdaterEventSink.ptr_,
           pmsg);
}
