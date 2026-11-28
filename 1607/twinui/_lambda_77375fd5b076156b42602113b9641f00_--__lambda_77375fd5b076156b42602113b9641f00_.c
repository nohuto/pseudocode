/*
 * XREFs of _lambda_77375fd5b076156b42602113b9641f00_::__lambda_77375fd5b076156b42602113b9641f00_ @ 0x1802779B8
 * Callers:
 *     _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$2 @ 0x1801F2658 (_CVirtualDesktopNotifications--_QueueNotification_IApplicationView__--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_77375fd5b076156b42602113b9641f00_::__lambda_77375fd5b076156b42602113b9641f00_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}
