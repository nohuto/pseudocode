/*
 * XREFs of ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z @ 0x18015F114
 * Callers:
 *     ??_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z @ 0x1801C0990 (--_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x18015EF9C (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::`scalar deleting destructor'(
        CContextMenuOnContextMenuArray *this,
        char a2)
{
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
