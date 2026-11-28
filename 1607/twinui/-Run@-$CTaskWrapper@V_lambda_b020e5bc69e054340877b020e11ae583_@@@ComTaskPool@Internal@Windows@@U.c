/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b020e5bc69e054340877b020e11ae583_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804EDB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b020e5bc69e054340877b020e11ae583_>::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0);
}
