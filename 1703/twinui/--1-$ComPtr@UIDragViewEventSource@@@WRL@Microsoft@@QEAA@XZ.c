/*
 * XREFs of ??1?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x180189E6C
 * Callers:
 *     _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18013DE7F (_CGlobalRudeWindowManager--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _ShellDropTarget::SubscribeToServices_::_1_::dtor$0 @ 0x180140A4F (_ShellDropTarget--SubscribeToServices_--_1_--dtor$0.c)
 *     _ShellDropTarget::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18024CCFE (_ShellDropTarget--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IDragViewEventSource>::~ComPtr<IDragViewEventSource>(
        Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *this)
{
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(this);
}
