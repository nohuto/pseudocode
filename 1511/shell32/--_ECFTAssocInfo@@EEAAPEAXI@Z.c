/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x18049E504
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x180182160 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x18049F850 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CRegSupport::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
