/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BB7D0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x18002C964 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007811C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800BC448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BD10C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800BD19C (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800BF1C4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800BF598 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnSettingsChanged(struct IViewSettings **this, __int16 a2)
{
  CListViewHost *v2; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int LogicalImageSize; // ebx
  unsigned int ViewMode; // eax

  v2 = (CListViewHost *)(this - 10);
  CListViewHost::_SetRedraw((CListViewHost *)(this - 10), 0);
  if ( (a2 & 0x10) != 0 )
  {
    FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(this[36]);
    CListViewHost::_OnFolderFlagsChanged(v2, FolderFlags);
  }
  if ( (a2 & 0x380) != 0 )
    CListViewHost::_OnVisibleColumnsChanged(v2);
  if ( (a2 & 3) != 0 )
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(this[36]);
    ViewMode = IViewSettings_GetViewMode(this[36]);
    CListViewHost::_OnViewModeAndImageSizeChanged((enum FOLDERVIEWMODE *)v2, ViewMode, LogicalImageSize);
  }
  if ( (a2 & 0xC) != 0 )
  {
    if ( (unsigned int)CListViewHost::_IsPositionedView(v2)
      && (*((_BYTE *)this + 276) & 1) == 0
      && ((_DWORD)this[25] & 0x800) == 0
      && !(unsigned int)IViewSettings_IsCustomOrder(this[36]) )
    {
      SHSetWindowBits(this[23], 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 276) & 0x20) != 0 )
        (*(void (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[28] + 424LL))(this[28], 0LL);
      SHSetWindowBits(this[23], 4294967280LL, 256LL, 0LL);
    }
    CListViewHost::_UpdateArrangeFeedback(v2);
  }
  CListViewHost::_SetRedraw(v2, 1);
  return 0LL;
}
