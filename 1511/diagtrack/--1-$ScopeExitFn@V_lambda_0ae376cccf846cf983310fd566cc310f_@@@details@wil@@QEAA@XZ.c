/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0ae376cccf846cf983310fd566cc310f_@@@details@wil@@QEAA@XZ @ 0x1800D7C70
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::SaveCurrentAotToRegistry_::_1_::dtor$0 @ 0x1800D87A1 (_Microsoft--Diagnostics--CTraceManager--SaveCurrentAotToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_0ae376cccf846cf983310fd566cc310f_>::~ScopeExitFn<_lambda_0ae376cccf846cf983310fd566cc310f_>(
        Microsoft::Diagnostics::CTraceManager *a1)
{
  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(a1);
  }
}
