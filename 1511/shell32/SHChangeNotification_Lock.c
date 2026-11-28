/*
 * XREFs of SHChangeNotification_Lock @ 0x18006B700
 * Callers:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18006B208 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE780 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18011F0F0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x18036FCC8 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180380000 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1803C0D04 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18048B738 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18006B840 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 */

HANDLE __stdcall SHChangeNotification_Lock(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  struct CHANGELOCK *v7; // r10
  LONG v8; // ecx
  LPITEMIDLIST *v9; // rax

  v7 = (struct CHANGELOCK *)hChange;
  if ( dwProcId != 3 )
    v7 = _SHChangeNotification_Lock(hChange, dwProcId);
  v8 = 0;
  if ( pppidl )
  {
    v9 = (LPITEMIDLIST *)((char *)v7 + 8);
    if ( !v7 )
      v9 = 0LL;
    *pppidl = v9;
  }
  if ( plEvent )
  {
    if ( v7 )
      v8 = *(_DWORD *)(*((_QWORD *)v7 + 3) + 12LL);
    *plEvent = v8;
  }
  if ( dwProcId == 3 )
    return HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT;
  return v7;
}
