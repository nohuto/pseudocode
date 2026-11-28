/*
 * XREFs of ?v_InvokeElement@CVirtualDesktopNewElement@@MEAA_NXZ @ 0x180332310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopNewElement::v_InvokeElement(CVirtualDesktopNewElement *this)
{
  this->m_controller.ptr_->CreateVirtualDesktopItem(this->m_controller.ptr_);
  return 1;
}
