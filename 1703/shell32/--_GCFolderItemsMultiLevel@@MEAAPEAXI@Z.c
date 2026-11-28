/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x18048977C
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z @ 0x18011DE90 (--_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z @ 0x18011DEA0 (--_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180489EA0 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1804896CC (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
