/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_724a579d171e8fa2d5f59907a8f76a15_@@@details@wil@@QEAA@XZ @ 0x1800D7CBC
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::GetAotFromRegistry_::_1_::dtor$1 @ 0x18008F5F5 (_Microsoft--Diagnostics--CTraceManager--GetAotFromRegistry_--_1_--dtor$1.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void *__fastcall wil::details::ScopeExitFn<_lambda_724a579d171e8fa2d5f59907a8f76a15_>::~ScopeExitFn<_lambda_724a579d171e8fa2d5f59907a8f76a15_>(
        _BYTE *a1)
{
  void *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return memset_0((void *)(*(_QWORD *)a1 + 144LL), 0, 0x30uLL);
  }
  return result;
}
