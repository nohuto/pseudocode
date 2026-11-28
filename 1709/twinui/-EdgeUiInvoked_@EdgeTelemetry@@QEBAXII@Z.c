/*
 * XREFs of ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x180018FC0
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800171C8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x180232594 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked_(EdgeTelemetry *this, unsigned int edge, unsigned int method)
{
  const _TlgProvider_t *m_providerHandle; // r10
  REGHANDLE RegHandle; // rcx
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp+7h] BYREF
  unsigned int v7; // [rsp+A8h] [rbp+6Fh] BYREF
  unsigned int v8; // [rsp+B0h] [rbp+77h] BYREF

  v8 = method;
  v7 = edge;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5
    && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
    && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v7;
    _TlgData[3].Ptr = (unsigned __int64)&v8;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`EdgeTelemetry::EdgeUiInvoked_'::`4'::_TlgEvent._TlgLevel;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`EdgeTelemetry::EdgeUiInvoked_'::`4'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    RegHandle = m_providerHandle->RegHandle;
    EventDescriptor.Keyword = 0x200000000000LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`EdgeTelemetry::EdgeUiInvoked_'::`4'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 31;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, _TlgData);
  }
}
