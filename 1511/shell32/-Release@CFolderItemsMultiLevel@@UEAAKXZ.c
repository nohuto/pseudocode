/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180535D10
 * Callers:
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ @ 0x180183E10 (-Release@CFolderItemsMultiLevel@@W7EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ @ 0x180183E20 (-Release@CFolderItemsMultiLevel@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ @ 0x180183E30 (-Release@CFolderItemsMultiLevel@@WCA@EAAKXZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180535CC0 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     CFolderItemsMultiLevel_CreateInstance @ 0x1805361B0 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x1805355B0 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  return v1;
}
