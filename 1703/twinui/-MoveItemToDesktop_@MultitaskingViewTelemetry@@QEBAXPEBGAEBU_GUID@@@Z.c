/*
 * XREFs of ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18032A178
 * Callers:
 *     ??$MoveItemToDesktop@PEAGAEAU_GUID@@@MultitaskingViewTelemetry@@SAX$$QEAPEAGAEAU_GUID@@@Z @ 0x180329E60 (--$MoveItemToDesktop@PEAGAEAU_GUID@@@MultitaskingViewTelemetry@@SAX$$QEAPEAGAEAU_GUID@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041B728 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::MoveItemToDesktop_(
        MultitaskingViewTelemetry *this,
        const wchar_t *appUserModelId,
        const _GUID *desktopId)
{
  WindowManagementLogging *v5; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v7; // rax
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  v5 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v5->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v5->m_providerHandle, 0x200000000000uLL) )
    {
      v7 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(appUserModelId);
      TlgCreateWsz(&_TlgData[2], v7);
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)desktopId;
      _TlgData[3].Size = 16;
      TlgWrite(
        m_providerHandle,
        (char *)&`MultitaskingViewTelemetry::MoveItemToDesktop_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
