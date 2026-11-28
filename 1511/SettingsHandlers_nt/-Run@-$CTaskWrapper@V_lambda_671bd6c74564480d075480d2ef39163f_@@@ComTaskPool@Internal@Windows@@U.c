/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801BD0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_671bd6c74564480d075480d2ef39163f_>::Run(
        __int64 a1)
{
  return SystemSettings::DataModel::CFlightingAccountProviderHandler::AddNewAccount(*(SystemSettings::DataModel::CFlightingAccountProviderHandler **)(a1 + 16));
}
