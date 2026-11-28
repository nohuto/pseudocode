/*
 * XREFs of ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x180489FA0
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180489A90 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z @ 0x180489ED0 (-Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18048A1F0 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180489F78 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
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
