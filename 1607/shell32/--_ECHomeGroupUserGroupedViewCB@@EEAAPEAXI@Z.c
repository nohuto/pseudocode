/*
 * XREFs of ??_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z @ 0x180488B58
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z @ 0x1801BE760 (--_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x180488990 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedViewCB *__fastcall CHomeGroupUserGroupedViewCB::`vector deleting destructor'(
        CHomeGroupUserGroupedViewCB *this,
        char a2)
{
  CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
