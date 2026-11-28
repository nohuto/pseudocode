/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b3a9b87128db30f8a1ce40528e5fac8f_@@@details@wil@@QEAA@XZ @ 0x1800D7D0C
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::RestartSavedTraces_::_1_::dtor$1 @ 0x18008DDB0 (_Microsoft--Diagnostics--CTraceManager--RestartSavedTraces_--_1_--dtor$1.c)
 * Callees:
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b3a9b87128db30f8a1ce40528e5fac8f_>::~ScopeExitFn<_lambda_b3a9b87128db30f8a1ce40528e5fac8f_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    memset_0((void *)(*(_QWORD *)a1 + 144LL), 0, 0x30uLL);
    memset_0((void *)(*(_QWORD *)a1 + 64LL), 0, 0x30uLL);
    Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces(
      *(Microsoft::Diagnostics::CTraceManager **)a1,
      1,
      1);
  }
}
