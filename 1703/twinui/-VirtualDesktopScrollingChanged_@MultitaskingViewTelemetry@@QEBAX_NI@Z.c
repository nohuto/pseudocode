/*
 * XREFs of ?VirtualDesktopScrollingChanged_@MultitaskingViewTelemetry@@QEBAX_NI@Z @ 0x18033DA30
 * Callers:
 *     ??$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z @ 0x18033C080 (--$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::VirtualDesktopScrollingChanged_(
        MultitaskingViewTelemetry *this,
        bool scrolling,
        unsigned int maxNumberOfVisibleVirtualDesktopItems)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v4; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF
  bool v6; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+B0h] [rbp+18h] BYREF

  v7 = maxNumberOfVisibleVirtualDesktopItems;
  v6 = scrolling;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v6;
      _TlgData[3].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 1;
      _TlgData[3].Size = 4;
      TlgWrite(
        v4,
        (char *)&`MultitaskingViewTelemetry::VirtualDesktopScrollingChanged_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
