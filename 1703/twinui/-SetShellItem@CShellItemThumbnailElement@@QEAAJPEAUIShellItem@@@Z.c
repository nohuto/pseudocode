/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x1804C5180
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802E8E50 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1803EC950 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CShellItemThumbnailElement::SetShellItem(CShellItemThumbnailElement *this, IShellItem *psi)
{
  this->_pScheduler->_pScheduler->RemoveTasks(
    this->_pScheduler->_pScheduler,
    &GUID_NULL,
    (unsigned __int64)this->_pScheduler,
    0);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon(this, psi);
}
