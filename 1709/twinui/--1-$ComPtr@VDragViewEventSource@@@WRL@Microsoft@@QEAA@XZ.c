/*
 * XREFs of ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x180160BE8
 * Callers:
 *     _DragViewEventSource::_RequestWindowForOperation_::_1_::dtor$1 @ 0x180231FBA (_DragViewEventSource--_RequestWindowForOperation_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

void __fastcall Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(
        Microsoft::WRL::ComPtr<DragViewEventSource> *this)
{
  DragViewEventSource *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)ptr);
  }
}
