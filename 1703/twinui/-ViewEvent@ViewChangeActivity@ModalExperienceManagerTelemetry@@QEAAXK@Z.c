/*
 * XREFs of ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x18030910C
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this,
        unsigned int event)
{
  __int64 v2; // rbx
  const char *v4; // rdx
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = event;
  if ( wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( (unsigned int)v2 >= 4 )
      v4 = "Unknown";
    else
      v4 = `ModalExperienceManagerTelemetry::_GetViewEventName'::`2'::c_eventNames[v2];
    TlgCreateSz(&_TlgData[2], v4);
    TlgWrite(
      v5,
      (char *)&`ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      3u,
      _TlgData);
  }
}
