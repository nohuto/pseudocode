/*
 * XREFs of ?v_OnPointerLeave@InputEaterElement@@MEAAXXZ @ 0x180339C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputEaterElement::v_OnPointerLeave(InputEaterElement *this)
{
  this->m_notifications.ptr_->OnPointerLeftInputEaterElement(this->m_notifications.ptr_);
}
