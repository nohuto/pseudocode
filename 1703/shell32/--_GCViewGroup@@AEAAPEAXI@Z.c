/*
 * XREFs of ??_GCViewGroup@@AEAAPEAXI@Z @ 0x1803ACFE4
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x1803AF870 (-Release@CViewGroup@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800CC620 (-Release@CListViewHost@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CViewGroup *__fastcall CViewGroup::`scalar deleting destructor'(CViewGroup *this)
{
  CListViewHost *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  v2 = (CListViewHost *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CListViewHost::Release(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
