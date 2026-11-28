/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180556620
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x180522DD0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802C90C0 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180556AB8 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CIDLDataObj **this)
{
  (*((void (__fastcall **)(CIDLDataObj **, __int64, _QWORD))*this + 8))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget((CDelegateDropTarget *)this);
  SafeRelease<IDataObject>(this + 2);
  DAD_DragLeave();
  return 0LL;
}
