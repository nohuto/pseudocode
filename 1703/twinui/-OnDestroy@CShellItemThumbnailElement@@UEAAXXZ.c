/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x1804C4FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *pScheduler; // r8

  pScheduler = this->_pScheduler;
  if ( pScheduler )
    pScheduler->_pScheduler->RemoveTasks(pScheduler->_pScheduler, &GUID_NULL, (unsigned __int64)pScheduler, 0);
  DirectUI::Element::OnDestroy(this);
}
