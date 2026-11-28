/*
 * XREFs of ??1?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180274C1C
 * Callers:
 *     _NotificationDispatcher::WndProc_::_1_::dtor$0 @ 0x1801F0340 (_NotificationDispatcher--WndProc_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$10 @ 0x1801F11B2 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$10.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x1801F134A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotificationDispatcher_NotificationDispatcher__::_1_::dtor$0 @ 0x1801F4897 (_Microsoft--WRL--Details--MakeAndInitialize_NotificationDispatcher_NotificationDispatcher__--_1_.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__::_1_::dtor$0 @ 0x1801F4A8C (_Microsoft--WRL--Details--MakeAndInitialize_CreationThreadDispatcher_CreationThreadDispatcher__-.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$0 @ 0x1801F4AD8 (_CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x1801FAC89 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$16 @ 0x1802BBF06 (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$16.c)
 *     _ApplicationViewManagerVisibilityDebouncer::_ApplicationViewManagerVisibilityDebouncer_::_1_::dtor$2 @ 0x1802BD77A (_ApplicationViewManagerVisibilityDebouncer--_ApplicationViewManagerVisibilityDeboun_ea_1802BD77A.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$1 @ 0x1802F2F70 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x180351097 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<NotificationDispatcher>::~ComPtr<NotificationDispatcher>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease(a1);
}
