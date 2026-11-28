/*
 * XREFs of ??1?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x180160BC0
 * Callers:
 *     _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$1 @ 0x180110082 (_CGlobalRudeWindowManager--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _ShellDropTarget::SubscribeToServices_::_1_::dtor$0 @ 0x18011478C (_ShellDropTarget--SubscribeToServices_--_1_--dtor$0.c)
 *     _ShellDropTarget::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18022FF14 (_ShellDropTarget--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IDragViewEventSource>::~ComPtr<IDragViewEventSource>(
        Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *this)
{
  Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease(this);
}
