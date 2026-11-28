/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005BCAC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013160 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800132D0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180059D6C (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18005B8B8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005CB78 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005DFF0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18005E8CC (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B4B68 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804165A8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804166D0 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 103);
  if ( v3 )
  {
    if ( a2 )
    {
      if ( (*((_DWORD *)this + 255))-- == 1 )
      {
        SendMessageW(v3, 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 984) & 0x20) == 0 && (*((_DWORD *)this + 210) & 0x100) == 0 )
          InvalidateRect(*((HWND *)this + 103), 0LL, 1);
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 255) )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 255);
    }
  }
}
