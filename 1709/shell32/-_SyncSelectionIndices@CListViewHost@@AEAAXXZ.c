/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180059D6C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013160 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800132D0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180059D44 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800823AC (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  struct IListView *v3; // r8
  CSelectionManager *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 103);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 255) )
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 255);
  }
  v3 = (struct IListView *)*((_QWORD *)this + 108);
  v4 = (CSelectionManager *)*((_QWORD *)this + 106);
  *((_DWORD *)this + 210) |= 0x2000u;
  CSelectionManager::SyncToListView(v4, this, v3);
  *((_DWORD *)this + 210) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
