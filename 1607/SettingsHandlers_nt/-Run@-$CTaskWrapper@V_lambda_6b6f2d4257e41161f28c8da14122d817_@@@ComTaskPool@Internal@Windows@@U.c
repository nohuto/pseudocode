/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801E7C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b6f2d4257e41161f28c8da14122d817_>::Run(
        __int64 a1)
{
  return SystemSettings::DataModel::CFlightingAccountProviderHandler::AddNewAccount(*(SystemSettings::DataModel::CFlightingAccountProviderHandler **)(a1 + 16));
}
