/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800EB840
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180097590 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800E9368 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800EB3F4 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800EB624 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800ED940 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18044365C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A136C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 33);
  if ( v3 )
  {
    if ( a2 )
    {
      if ( (*((_DWORD *)this + 96))-- == 1 )
      {
        SendMessageW(v3, 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 356) & 0x20) == 0 && (*((_DWORD *)this + 70) & 0x400) == 0 )
          InvalidateRect(*((HWND *)this + 33), 0LL, 1);
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 96) )
        SendMessageW(v3, 0xBu, 0LL, 0LL);
      ++*((_DWORD *)this + 96);
    }
  }
}
