/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x18048E4F8
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x18011E710 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x18011E720 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x18048F1C0 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolder@@EEAA@XZ @ 0x18048E424 (--1CFolder@@EEAA@XZ.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
