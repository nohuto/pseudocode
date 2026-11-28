/*
 * XREFs of ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180395E60
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        HWND__ *window)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HWND__ *v5; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v5;
    v5 = window;
    _TlgData[2].Size = 8;
    TlgWrite(
      m_providerHandle,
      (char *)&`RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      3u,
      _TlgData);
  }
}
