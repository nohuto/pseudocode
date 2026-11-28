/*
 * XREFs of ??0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E9038
 * Callers:
 *     ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E922C (-RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWinRTAppIconLoader::CAsyncLoadResult::CAsyncLoadResult(
        CWinRTAppIconLoader::CAsyncLoadResult *this,
        IApplicationViewIconLoaderNotifications *pNotification)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  this->_hbmResult = 0LL;
  this->__vftable = (CWinRTAppIconLoader::CAsyncLoadResult_vtbl *)CWinRTAppIconLoader::CAsyncLoadResult::`vftable';
  this->_spNotification.ptr_ = pNotification;
  if ( pNotification )
    pNotification->AddRef(pNotification);
}
