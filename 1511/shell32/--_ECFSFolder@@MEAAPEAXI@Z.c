/*
 * XREFs of ??_ECFSFolder@@MEAAPEAXI@Z @ 0x18041E4C0
 * Callers:
 *     ??_ECFSFolder@@OCA@EAAPEAXI@Z @ 0x1801801F0 (--_ECFSFolder@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFSFolder@@MEAA@XZ @ 0x1800969FC (--1CFSFolder@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFSFolder *__fastcall CFSFolder::`vector deleting destructor'(CFSFolder *this, char a2)
{
  CFSFolder::~CFSFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
