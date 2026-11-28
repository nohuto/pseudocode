/*
 * XREFs of ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x18012AA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::Release(__int64 a1)
{
  return CBrokeredAppointmentsManager::Release((Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 8));
}
