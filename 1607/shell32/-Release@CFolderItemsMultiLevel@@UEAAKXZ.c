/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180506B00
 * Callers:
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ @ 0x1801C0E60 (-Release@CFolderItemsMultiLevel@@W7EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ @ 0x1801C0E70 (-Release@CFolderItemsMultiLevel@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ @ 0x1801C0E80 (-Release@CFolderItemsMultiLevel@@WCA@EAAKXZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180506AB0 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     CFolderItemsMultiLevel_CreateInstance @ 0x180506F90 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x1805063C8 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  return v1;
}
