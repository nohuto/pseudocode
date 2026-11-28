/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x18026F3D0
 * Callers:
 *     _CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded_::_1_::dtor$5 @ 0x1801F1C35 (_CWinRTApplicationView--v_RefreshEnterpriseIdIfNeeded_--_1_--dtor$5.c)
 *     _ApplicationViewManagement::CGlobals::_CGlobals_::_1_::dtor$0 @ 0x18026F221 (_ApplicationViewManagement--CGlobals--_CGlobals_--_1_--dtor$0.c)
 *     _NotificationDispatcher::_NotificationDispatcher_::_1_::dtor$0 @ 0x1802BBFF9 (_NotificationDispatcher--_NotificationDispatcher_--_1_--dtor$0.c)
 *     ??_ECConnectedSearchTransport@@EEAAPEAXI@Z @ 0x18031F3A0 (--_ECConnectedSearchTransport@@EEAAPEAXI@Z.c)
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180326C20 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     _PenWorkspace::Discover::DesktopIconLoader::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180459113 (_PenWorkspace--Discover--DesktopIconLoader--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _PenWorkspace::Discover::WinRTIconLoader::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1804591B1 (_PenWorkspace--Discover--WinRTIconLoader--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 28) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
