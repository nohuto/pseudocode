/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18042D640
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x18006F9A0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ShouldNavPaneShowLibraries @ 0x18008B900 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B970 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0 (ShouldNavPaneExpandToCurrentFolder.c)
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  __int16 v6; // di
  UINT v8; // ebx
  HMENU v9; // rsi
  BOOL v10; // eax
  BOOL v11; // eax
  BOOL v12; // eax

  v6 = a4;
  v8 = a4;
  v9 = SHLoadPopupMenu(g_hinst, 0x113u);
  if ( v9 )
  {
    v10 = ShouldNavPaneShowLibraries();
    CheckMenuItem(v9, 3u, v10 ? 8 : 0);
    v11 = ShouldNavPaneShowAllFolders();
    CheckMenuItem(v9, 1u, v11 ? 8 : 0);
    v12 = ShouldNavPaneExpandToCurrentFolder();
    CheckMenuItem(v9, 2u, v12 ? 8 : 0);
    LOWORD(v8) = Shell_MergeMenus(a2, v9, a3, v8, uIDAdjustMax, 6u);
    DestroyMenu(v9);
  }
  return (unsigned __int16)(v8 - v6);
}
