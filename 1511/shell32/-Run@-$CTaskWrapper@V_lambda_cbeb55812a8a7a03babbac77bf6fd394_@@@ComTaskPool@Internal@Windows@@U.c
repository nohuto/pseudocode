/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804231D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cbeb55812a8a7a03babbac77bf6fd394_>::Run(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)(a1 + 16));
}
