/*
 * XREFs of ??_GCMergedFldrContextMenu@@AEAAPEAXI@Z @ 0x1802EE950
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1802F0BC0 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CMergedFldrContextMenu *__fastcall CMergedFldrContextMenu::`scalar deleting destructor'(CMergedFldrContextMenu *this)
{
  *(_QWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
