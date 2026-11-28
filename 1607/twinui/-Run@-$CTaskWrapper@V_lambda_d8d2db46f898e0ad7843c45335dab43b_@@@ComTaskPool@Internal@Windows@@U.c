/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d8d2db46f898e0ad7843c45335dab43b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029CC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d8d2db46f898e0ad7843c45335dab43b_>::Run(
        __int64 a1)
{
  return CAppViewManager::_ProcessNextOperation(*(CAppViewManager **)(a1 + 16));
}
