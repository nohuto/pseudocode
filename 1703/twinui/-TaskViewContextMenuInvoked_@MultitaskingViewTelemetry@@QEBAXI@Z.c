/*
 * XREFs of ?TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x180323CA4
 * Callers:
 *     ??$TaskViewContextMenuInvoked@I@MultitaskingViewTelemetry@@SAX$$QEAI@Z @ 0x180322140 (--$TaskViewContextMenuInvoked@I@MultitaskingViewTelemetry@@SAX$$QEAI@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800BAAF4 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::TaskViewContextMenuInvoked_(
        MultitaskingViewTelemetry *this,
        unsigned int commandId)
{
  WindowManagementLogging *v2; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  _TABLETMODESTATE pShellMode; // [rsp+30h] [rbp-19h] BYREF
  _TABLETMODESTATE v5; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v7; // [rsp+B8h] [rbp+6Fh] BYREF

  v7 = commandId;
  v2 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v2->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v2->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      _TlgData[2].Size = 4;
      TabletModeHelpers::QueryTabletMode(&pShellMode);
      _TlgData[3].Reserved = 0;
      v5 = pShellMode;
      _TlgData[3].Ptr = (unsigned __int64)&v5;
      _TlgData[3].Size = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`MultitaskingViewTelemetry::TaskViewContextMenuInvoked_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
