/*
 * XREFs of ?ResetFeedbackTarget@DragData@@UEAAXXZ @ 0x1800CEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragData::ResetFeedbackTarget(DragData *this)
{
  *(_QWORD *)&this->m_target.rect.top = 0xFFFFFFFF00000000uLL;
}
