/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2b0f8d8d5db0b7511d121e2ac0157999_@@@details@wil@@QEAA@XZ @ 0x1800DB168
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x18008F55A (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator() @ 0x180087794 (_lambda_2b0f8d8d5db0b7511d121e2ac0157999_--operator().c)
 */

PEVENT_TRACE_PROPERTIES __fastcall wil::details::ScopeExitFn<_lambda_2b0f8d8d5db0b7511d121e2ac0157999_>::~ScopeExitFn<_lambda_2b0f8d8d5db0b7511d121e2ac0157999_>(
        __int64 a1)
{
  PEVENT_TRACE_PROPERTIES result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator()((PEVENT_TRACE_PROPERTIES *)a1);
  }
  return result;
}
