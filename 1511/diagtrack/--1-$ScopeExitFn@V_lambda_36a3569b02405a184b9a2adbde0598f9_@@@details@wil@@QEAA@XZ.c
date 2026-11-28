/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_36a3569b02405a184b9a2adbde0598f9_@@@details@wil@@QEAA@XZ @ 0x1800D7C90
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceFromRegistry_::_1_::dtor$1 @ 0x18008F64F (_Microsoft--Diagnostics--CTraceManager--GetAlternativeTraceFromRegistry_--_1_--dtor$1.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void *__fastcall wil::details::ScopeExitFn<_lambda_36a3569b02405a184b9a2adbde0598f9_>::~ScopeExitFn<_lambda_36a3569b02405a184b9a2adbde0598f9_>(
        _BYTE *a1)
{
  void *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return memset_0((void *)(*(_QWORD *)a1 + 64LL), 0, 0x30uLL);
  }
  return result;
}
