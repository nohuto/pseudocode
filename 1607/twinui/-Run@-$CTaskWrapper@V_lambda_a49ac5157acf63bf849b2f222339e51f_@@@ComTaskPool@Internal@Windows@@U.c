/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180194010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a49ac5157acf63bf849b2f222339e51f_>::Run(
        __int64 a1)
{
  return UpdateWorkAreaTask(*(_DWORD *)(a1 + 16), *(CLayoutManager **)(a1 + 24));
}
