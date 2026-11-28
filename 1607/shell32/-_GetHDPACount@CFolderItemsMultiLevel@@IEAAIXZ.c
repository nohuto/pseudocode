/*
 * XREFs of ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180506C0C
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805066F0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z @ 0x180506B30 (-Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180506E90 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180506BE0 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetHDPACount(CFolderItemsMultiLevel *this)
{
  unsigned int v1; // ebx
  struct _DPA *HDPA; // rax

  v1 = 0;
  HDPA = CFolderItemsMultiLevel::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}
