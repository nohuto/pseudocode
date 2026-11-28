/*
 * XREFs of ??$SwitchItemClosed@AEA_K@MultitaskingViewTelemetry@@SAXAEA_K@Z @ 0x180337E8C
 * Callers:
 *     ?CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x180338030 (-CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180338080 (-ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::SwitchItemClosed<unsigned __int64 &>(
        wil::details::static_lazy<WindowManagementLogging> *switchItemIndex)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  int Ptr; // eax
  int v5; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF

  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       switchItemIndex,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      Ptr = (int)switchItemIndex->m_initOnce.Ptr;
      _TlgData[2].Reserved = 0;
      v5 = Ptr;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(
        v3,
        (char *)&`MultitaskingViewTelemetry::SwitchItemClosed<unsigned __int64 &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
