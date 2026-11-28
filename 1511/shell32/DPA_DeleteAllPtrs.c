/*
 * XREFs of DPA_DeleteAllPtrs @ 0x18011B8D0
 * Callers:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800B5A7C (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE780 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x18011B0E4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18011B71C (-DeleteAllPtrs@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@V.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1802D9280 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x180385A28 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18047D7D4 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18047E420 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804C1460 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804C18C4 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E0BE8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v2; // rdx
  BOOL result; // eax

  if ( !hdpa )
    return 0;
  v2 = (void *)*((_QWORD *)hdpa + 1);
  if ( v2 )
  {
    if ( (int)CCv6s_HeapFree(*((void **)hdpa + 2), v2) < 0 )
      return 0;
  }
  *((_QWORD *)hdpa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdpa + 6) = 0;
  *(_DWORD *)hdpa = 0;
  return result;
}
