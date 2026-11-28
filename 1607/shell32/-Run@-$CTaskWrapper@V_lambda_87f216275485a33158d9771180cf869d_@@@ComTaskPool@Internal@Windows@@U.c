/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D8FB0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800D855C (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::Run(
        __int64 a1)
{
  return TileDataLayerListener::HandleEventOnWorkerThread(
           *(TileDataLayerListener **)(a1 + 16),
           (const struct _GUID *)(a1 + 24),
           *(struct IUnknown **)(a1 + 40));
}
