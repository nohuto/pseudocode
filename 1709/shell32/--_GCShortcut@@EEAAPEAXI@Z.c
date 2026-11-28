/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x180490BB4
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x18011E870 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180490EA0 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
