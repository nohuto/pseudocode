/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x180131580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredAppointmentsManager::AddRef(__int64 a1)
{
  return CBrokeredAppointmentsManager::AddRef((Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 8));
}
