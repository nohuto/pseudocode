/*
 * XREFs of ?PointerCancel@TabletModeInputHandler@@UEAAXXZ @ 0x180247580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TabletModeInputHandler::PointerCancel(TabletModeInputHandler *this)
{
  this->m_callback.ptr_->OnPointerCancel(this->m_callback.ptr_);
}
