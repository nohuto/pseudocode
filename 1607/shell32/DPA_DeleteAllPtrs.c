/*
 * XREFs of DPA_DeleteAllPtrs @ 0x18010B100
 * Callers:
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800591F0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009C948 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18010B8B8 (-DeleteAllPtrs@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@V.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1803518C0 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803E1FC8 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x180490030 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18049A1B0 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804C4F70 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804C53D4 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180108B08 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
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
