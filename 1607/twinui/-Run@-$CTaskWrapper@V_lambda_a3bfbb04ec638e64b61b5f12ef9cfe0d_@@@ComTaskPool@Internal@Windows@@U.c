/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804EDB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_>::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0x80004005);
}
