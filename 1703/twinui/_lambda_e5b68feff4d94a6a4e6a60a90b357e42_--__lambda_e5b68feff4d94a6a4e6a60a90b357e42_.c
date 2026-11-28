/*
 * XREFs of _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_ @ 0x18047DC48
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x18047DAB0 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop_IVirtualDesktop__::_1_::dtor$3 @ 0x18047DC0D (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop_IVirtualDesktop__--_1_--dtor$3.c)
 *     ??_G?$CTaskWrapper@V_lambda_e5b68feff4d94a6a4e6a60a90b357e42_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18047DF50 (--_G-$CTaskWrapper@V_lambda_e5b68feff4d94a6a4e6a60a90b357e42_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)(a1 + 24));
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)(a1 + 8));
}
