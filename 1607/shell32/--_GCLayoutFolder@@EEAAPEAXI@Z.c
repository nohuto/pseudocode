/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18033C9F0
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x1801B67C0 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x18033E230 (-Release@CLayoutFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18033C800 (--1CLayoutFolder@@EEAA@XZ.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
