/*
 * XREFs of ??1?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x180275994
 * Callers:
 *     _ShellDropTarget::SubscribeToServices_::_1_::dtor$0 @ 0x1801FC266 (_ShellDropTarget--SubscribeToServices_--_1_--dtor$0.c)
 *     _ShellDropTarget::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18034900E (_ShellDropTarget--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDragViewEventSource>::~ComPtr<IDragViewEventSource>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(a1);
}
