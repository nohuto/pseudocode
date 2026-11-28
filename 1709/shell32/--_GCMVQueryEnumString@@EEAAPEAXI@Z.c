/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x1802C4760
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
