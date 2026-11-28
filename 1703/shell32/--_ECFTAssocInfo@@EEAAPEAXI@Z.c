/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1804166EC
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x18011C910 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
