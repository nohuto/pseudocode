/*
 * XREFs of ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000AE20
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009100 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x18024F450 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked_(EdgeTelemetry *this, unsigned int edge, unsigned int method)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v5; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+B0h] [rbp+18h] BYREF

  v6 = method;
  v5 = edge;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5
    && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
    && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v5;
    _TlgData[3].Ptr = (unsigned __int64)&v6;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    TlgWrite(m_providerHandle, &`EdgeTelemetry::EdgeUiInvoked_'::`4'::_TlgEvent._TlgChannel, 0LL, 0LL, 4u, _TlgData);
  }
}
