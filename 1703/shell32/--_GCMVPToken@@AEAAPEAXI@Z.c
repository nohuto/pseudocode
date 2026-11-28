/*
 * XREFs of ??_GCMVPToken@@AEAAPEAXI@Z @ 0x1802C68A0
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x1802C8A30 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1802C70C8 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

CMVPToken *__fastcall CMVPToken::`scalar deleting destructor'(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 24));
  CZeroInitNew::operator delete(this);
  return this;
}
