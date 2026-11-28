/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5B90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1802F4958 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6683c03c40440df768549b1062d1e38_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnAddRemoveGameTask(
    *(_QWORD *)(a1 + 32),
    *(void **)(a1 + 16),
    *(_BYTE *)(a1 + 24),
    *(_DWORD *)(a1 + 28),
    1);
}
