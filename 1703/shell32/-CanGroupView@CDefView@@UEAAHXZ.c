/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801BF3C0
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1801BECE0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D04E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801D1560 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B51BC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1801C4124 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1801D585C (IsNonGroupableLibrary.c)
 */

__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v1; // eax
  int v3; // ebx

  v1 = *((_DWORD *)this + 100);
  if ( (v1 & 0x10000000) != 0
    || (v1 & 0x20000000) == 0 && (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 113)) == 3
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 113)) & 0x100000) != 0
    || (v3 = 0, (unsigned int)IsNonGroupableLibrary(*((_QWORD *)this + 41)))
    || !(unsigned int)CDefView::IsFolderViewCapabilitySupported((char *)this - 400, 1LL) )
  {
    v3 = 1;
  }
  return v3 ^ 1u;
}
