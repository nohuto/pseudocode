/*
 * XREFs of ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18027F214
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180264930 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D490 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180273C50 (-OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180278740 (-OnViewDestroyed@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BF50 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18027C3C0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027F07C (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAU.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SingleViewLightDismissHelper::UnregisterWithLightDismiss(SingleViewLightDismissHelper *this)
{
  unsigned int dwLightDismissCookie; // edi
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned int v4; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF

  if ( this->_lightDismissProvider.ptr_ )
  {
    dwLightDismissCookie = this->_dwLightDismissCookie;
    this->_dwLightDismissCookie = 0;
    if ( dwLightDismissCookie )
    {
      m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                           (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                           (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( m_providerHandle->LevelPlus1 > 5 )
      {
        _TlgData[2].Reserved = 0;
        _TlgData[2].Ptr = (unsigned __int64)&v4;
        v4 = dwLightDismissCookie;
        _TlgData[2].Size = 4;
        TlgWrite(m_providerHandle, (char *)&TlgEvent_44._TlgChannel, 0LL, 0LL, 3u, _TlgData);
      }
      this->_lightDismissProvider.ptr_->Unregister(this->_lightDismissProvider.ptr_, dwLightDismissCookie);
    }
  }
}
