/*
 * XREFs of ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C
 * Callers:
 *     ??1ViewInfo@@QEAA@XZ @ 0x180301490 (--1ViewInfo@@QEAA@XZ.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x180301500 (--1ViewInfoAuto@@QEAA@XZ.c)
 *     _lambda_4db6c6b2b0731d0da7cf46127a83e206_::operator() @ 0x180301928 (_lambda_4db6c6b2b0731d0da7cf46127a83e206_--operator().c)
 *     _lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_::operator() @ 0x180301A0C (_lambda_5f764fbf518d2dfd67b32a65ca4a2b8a_--operator().c)
 *     _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::operator() @ 0x180301BF8 (_lambda_b16bdaa6914bf4860f83efdfd83d32c0_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$5 @ 0x1803047B0 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$5.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1803055FC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18030AF00 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$27 @ 0x18030CBFC (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$27.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg_(
        ModalExperienceManagerTelemetry *this,
        const wchar_t *pMessage)
{
  const _TlgProvider_t *v3; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  if ( wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], pMessage);
    TlgWrite(
      v3,
      (char *)&`ModalExperienceManagerTelemetry::TraceDebugMsg_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      3u,
      _TlgData);
  }
}
