/*
 * XREFs of _lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10__0 @ 0x180316060
 * Callers:
 *     ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1803162CC (-RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_709a085d378a9c13858a2210faf7ed10_::_lambda_709a085d378a9c13858a2210faf7ed10__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<spWinRTView>,
        const AgileGitPtr *<spAgileResult>,
        IWinRTApplicationView **<pResult>,
        IWinRTApplicationView **<sizeBitmap>,
        IWinRTApplicationView **<sizeBackground>,
        IWinRTApplicationView **<sizeIcon>,
        const tagSIZE *<dpi>,
        const unsigned int *a8)
{
  IWinRTApplicationView *v11; // rcx

  <spWinRTView>->ptr_ = (IAppLayoutItem *)<spAgileResult>->_spAgileReference.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spWinRTView>);
  v11 = *<pResult>;
  <spWinRTView>[1].ptr_ = (IAppLayoutItem *)*<pResult>;
  if ( v11 )
    v11->AddRef(v11);
  <spWinRTView>[2].ptr_ = (IAppLayoutItem *)*<sizeBitmap>;
  <spWinRTView>[3].ptr_ = (IAppLayoutItem *)*<sizeBackground>;
  <spWinRTView>[4].ptr_ = (IAppLayoutItem *)*<sizeIcon>;
  <spWinRTView>[5].ptr_ = (IAppLayoutItem *)*<dpi>;
  LODWORD(<spWinRTView>[6].ptr_) = *a8;
}
