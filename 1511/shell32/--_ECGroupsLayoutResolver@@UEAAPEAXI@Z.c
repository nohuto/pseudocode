/*
 * XREFs of ??_ECGroupsLayoutResolver@@UEAAPEAXI@Z @ 0x1805BE800
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805BE390 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 */

CGroupsLayoutResolver *__fastcall CGroupsLayoutResolver::`vector deleting destructor'(
        CGroupsLayoutResolver *this,
        char a2)
{
  CGroupsLayoutResolver::~CGroupsLayoutResolver(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
