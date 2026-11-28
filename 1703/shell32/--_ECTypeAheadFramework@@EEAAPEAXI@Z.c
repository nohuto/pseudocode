/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1804679F8
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z @ 0x18011D920 (--_ECTypeAheadFramework@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x1804681B0 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180467860 (--1CTypeAheadFramework@@EEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
