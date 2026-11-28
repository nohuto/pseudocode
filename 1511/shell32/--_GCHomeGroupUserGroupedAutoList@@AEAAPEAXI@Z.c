/*
 * XREFs of ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x18045B670
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x18045E350 (-Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CHomeGroupUserGroupedAutoList *__fastcall CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(
        CHomeGroupUserGroupedAutoList *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
  *((_QWORD *)this + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
