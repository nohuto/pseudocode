/*
 * XREFs of ?Release@CJumpViewExperienceEventArgs@@WBA@EAAKXZ @ 0x1801E3F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CJumpViewExperienceEventArgs::Release(__int64 a1)
{
  return Windows::Internal::Shell::JumpView::JumpListBrokered::Release((Windows::Internal::Shell::JumpView::JumpListBrokered *)(a1 - 16));
}
