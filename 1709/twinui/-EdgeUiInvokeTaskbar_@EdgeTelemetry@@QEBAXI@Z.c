/*
 * XREFs of ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x180018EBC
 * Callers:
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180017EC8 (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar_(EdgeTelemetry *this, unsigned int method)
{
  const _TlgProvider_t *m_providerHandle; // r10
  REGHANDLE RegHandle; // rcx
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v6; // [rsp+98h] [rbp+18h] BYREF

  v6 = method;
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5
    && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
    && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v6;
    _TlgData[2].Size = 4;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`EdgeTelemetry::EdgeUiInvokeTaskbar_'::`4'::_TlgEvent._TlgLevel;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`EdgeTelemetry::EdgeUiInvokeTaskbar_'::`4'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    RegHandle = m_providerHandle->RegHandle;
    EventDescriptor.Keyword = 0x200000000000LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`EdgeTelemetry::EdgeUiInvokeTaskbar_'::`4'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 31;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, _TlgData);
  }
}
