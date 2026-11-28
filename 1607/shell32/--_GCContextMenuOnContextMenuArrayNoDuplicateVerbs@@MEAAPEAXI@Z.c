/*
 * XREFs of ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x1804F43AC
 * Callers:
 *     ??_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z @ 0x1801C09A0 (--_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804F4190 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::`scalar deleting destructor'(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        char a2)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
