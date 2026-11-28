/*
 * XREFs of ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180022AD4
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_CollapseAllViewsForApp(
        CAppCrusher *this,
        IImmersiveMonitorManager *pApp,
        IImmersiveApplication *pMonitorManager)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IAppViewManager> spAVM; // [rsp+38h] [rbp+10h] BYREF

  spAVM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAVM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IAppViewManager,
              &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84,
              (void **)&spAVM.ptr_);
  if ( Service >= 0 )
    Service = spAVM.ptr_->CollapseAllViewsForApp(spAVM.ptr_, pMonitorManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAVM);
  return (unsigned int)Service;
}
