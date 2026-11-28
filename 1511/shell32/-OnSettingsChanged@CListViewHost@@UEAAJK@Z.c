/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800E9CE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180097BC4 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800C917C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800EB624 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800EB840 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800ED940 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800EDAC4 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 */

__int64 __fastcall CListViewHost::OnSettingsChanged(struct IViewSettings **this, __int16 a2)
{
  CListViewHost *v2; // rbp
  enum FOLDERFLAGS FolderFlags; // eax
  BOOL LogicalImageSize; // ebx
  int ViewMode; // eax

  v2 = (CListViewHost *)(this - 10);
  CListViewHost::_SetRedraw((CListViewHost *)(this - 10), 0);
  if ( (a2 & 0x10) != 0 )
  {
    FolderFlags = IViewSettings_GetFolderFlags(this[36]);
    CListViewHost::_OnFolderFlagsChanged(v2, FolderFlags);
  }
  if ( (a2 & 0x380) != 0 )
    CListViewHost::_OnVisibleColumnsChanged(v2);
  if ( (a2 & 3) != 0 )
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(this[36]);
    ViewMode = IViewSettings_GetViewMode(this[36]);
    CListViewHost::_OnViewModeAndImageSizeChanged(v2, ViewMode, LogicalImageSize);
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
