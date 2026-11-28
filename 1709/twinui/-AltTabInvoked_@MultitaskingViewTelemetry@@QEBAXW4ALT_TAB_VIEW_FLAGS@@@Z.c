/*
 * XREFs of ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x1800E5928
 * Callers:
 *     ??$AltTabInvoked@AEAW4ALT_TAB_VIEW_FLAGS@@@MultitaskingViewTelemetry@@SAXAEAW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x1800E5750 (--$AltTabInvoked@AEAW4ALT_TAB_VIEW_FLAGS@@@MultitaskingViewTelemetry@@SAXAEAW4ALT_TAB_VIEW_FLAGS.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::AltTabInvoked_(MultitaskingViewTelemetry *this, ALT_TAB_VIEW_FLAGS flags)
{
  char v2; // bl
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v4; // rcx
  bool v5; // [rsp+30h] [rbp-68h] BYREF
  char v6; // [rsp+31h] [rbp-67h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  v2 = flags;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Size = 1;
      v6 = v2 & 1;
      _TlgData[3].Reserved = 0;
      v5 = (v2 & 2) != 0;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[3].Ptr = (unsigned __int64)&v6;
      _TlgData[3].Size = 1;
      TlgWrite(
        v4,
        (char *)&`MultitaskingViewTelemetry::AltTabInvoked_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
