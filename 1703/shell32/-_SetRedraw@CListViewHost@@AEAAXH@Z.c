/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800C91EC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800C721C (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800C8FA8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800CC314 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B060C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413D70 (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413E98 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 104);
  if ( v3 )
  {
    if ( a2 )
    {
      if ( (*((_DWORD *)this + 257))-- == 1 )
      {
        SendMessageW(v3, 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 992) & 0x20) == 0 && (*((_DWORD *)this + 212) & 0x400) == 0 )
          InvalidateRect(*((HWND *)this + 104), 0LL, 1);
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 257) )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 257);
    }
  }
}
