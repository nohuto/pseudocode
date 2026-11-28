/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x18048C940
 * Callers:
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ @ 0x18011E670 (-Release@CFolderItemsMultiLevel@@W7EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ @ 0x18011E680 (-Release@CFolderItemsMultiLevel@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ @ 0x18011E690 (-Release@CFolderItemsMultiLevel@@WCA@EAAKXZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x18048C8F0 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 *     CFolderItemsMultiLevel_CreateInstance @ 0x18048CDB0 (CFolderItemsMultiLevel_CreateInstance.c)
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x18048C1EC (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  return v1;
}
