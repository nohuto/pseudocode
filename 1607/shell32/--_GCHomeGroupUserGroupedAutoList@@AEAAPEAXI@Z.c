/*
 * XREFs of ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x180488AA8
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x18048B9C0 (-Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z @ 0x180092EAC (--$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CHomeGroupUserGroupedAutoList *__fastcall CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(
        CHomeGroupUserGroupedAutoList *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
  *((_QWORD *)this + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<ITopViewDescription>((CTopViewDescription **)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
