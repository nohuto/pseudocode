/*
 * XREFs of ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F645C
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1050 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802F6540 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_IsCommonIDList(CMergedFldrDropTarget *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ppidl = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 22, &ppidl) < 0 || (v2 = ILIsParent(ppidl, a2, 0), CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation(0LL, 23, &ppidl) < 0 || (v2 = ILIsParent(ppidl, a2, 0), CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation(0LL, 25, &ppidl) >= 0 )
      {
        v2 = ILIsParent(ppidl, a2, 0);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
