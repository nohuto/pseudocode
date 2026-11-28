/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_c7441d9f82d1d6c562ddd4763737fe37_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804F03D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_c7441d9f82d1d6c562ddd4763737fe37_>::DoInvoke(__int64 a1)
{
  return FlowUIBase::_PostSimpleEvent(*(_QWORD *)(a1 + 8), FlowUIBase::SetFocus);
}
