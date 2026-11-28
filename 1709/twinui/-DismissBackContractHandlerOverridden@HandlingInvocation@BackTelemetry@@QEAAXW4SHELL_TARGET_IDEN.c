/*
 * XREFs of ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x1803E6598
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803E6AF0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(
        BackTelemetry::HandlingInvocation *this,
        SHELL_TARGET_IDENTIFIER targetId,
        OverrideAction action)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v7; // rcx
  SHELL_TARGET_IDENTIFIER v8; // [rsp+30h] [rbp-68h] BYREF
  OverrideAction v9; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)this,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v8;
      _TlgData[3].Ptr = (unsigned __int64)&v9;
      v8 = targetId;
      _TlgData[2].Size = 4;
      v9 = action;
      _TlgData[3].Size = 4;
      TlgWrite(
        v7,
        (char *)&`BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
}
