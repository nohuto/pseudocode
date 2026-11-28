/*
 * XREFs of ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x1801E3F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::Release(__int64 a1)
{
  return CBrokeredAppointmentsManager::Release((CBrokeredAppointmentsManager *)(a1 - 8));
}
