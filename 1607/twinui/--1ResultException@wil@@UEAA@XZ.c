/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180038BAC
 * Callers:
 *     _ViewManagerBridge::OnConnected_::_1_::catch$0 @ 0x1801F97F7 (_ViewManagerBridge--OnConnected_--_1_--catch$0.c)
 *     _ViewManagerBridge::OnConnected_::_1_::dtor$4 @ 0x1801F982F (_ViewManagerBridge--OnConnected_--_1_--dtor$4.c)
 *     _ViewManagerBridge::InitializeAndRunCoreUiMessageLoop_::_1_::catch$0 @ 0x1801F9A11 (_ViewManagerBridge--InitializeAndRunCoreUiMessageLoop_--_1_--catch$0.c)
 *     _ViewManagerBridge::InitializeAndRunCoreUiMessageLoop_::_1_::dtor$3 @ 0x1801F9A50 (_ViewManagerBridge--InitializeAndRunCoreUiMessageLoop_--_1_--dtor$3.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180278070 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     _ViewEventDispatcher::SwitchAsync_::_1_::catch$0 @ 0x180544DAE (_ViewEventDispatcher--SwitchAsync_--_1_--catch$0.c)
 *     _ViewEventDispatcher::SwitchAsync_::_1_::dtor$5 @ 0x180544DEE (_ViewEventDispatcher--SwitchAsync_--_1_--dtor$5.c)
 *     _ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::catch$0 @ 0x180545082 (_ViewEventDispatcher--TryShowAsStandaloneAsync_--_1_--catch$0.c)
 *     _ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::dtor$6 @ 0x1805450C5 (_ViewEventDispatcher--TryShowAsStandaloneAsync_--_1_--dtor$6.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 184));
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 168));
  exception::~exception(this);
}
