/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1804BFE20
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1804A8020 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x18002A838 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x18021B240 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1804C02A0 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CIDLDataObj **this)
{
  (*((void (__fastcall **)(CIDLDataObj **, __int64, _QWORD))*this + 8))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget((CDelegateDropTarget *)this);
  SafeRelease<IDataObject>(this + 2);
  DAD_DragLeave();
  return 0LL;
}
