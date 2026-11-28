/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180094A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnApplicationViewChangedTask(
    *(_QWORD *)(a1 + 32),
    *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 16),
    *(_DWORD *)(a1 + 24));
}
