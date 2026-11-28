/*
 * XREFs of ?CopyTo@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJPEAPEAUIWpnPlatform@@@Z @ 0x18018AC80
 * Callers:
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18007A358 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWpnPlatform>::CopyTo(
        Microsoft::WRL::ComPtr<IWpnPlatform> *this,
        IWpnPlatform **ptr)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)this);
  *ptr = this->ptr_;
  return 0LL;
}
