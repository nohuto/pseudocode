/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18021C150
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z @ 0x180179B10 (--_ECLayoutFolder@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180042C1C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
