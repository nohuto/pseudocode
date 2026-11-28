/*
 * XREFs of SHChangeNotification_Unlock @ 0x18007E990
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180028D00 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180082040 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x18023BD68 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x180335A5C (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18034B2C0 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x1803FA6A8 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  void **v1; // rax

  v1 = 0LL;
  if ( hLock != HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT )
    v1 = (void **)hLock;
  if ( v1 )
    return _SHChangeNotification_Unlock(v1);
  else
    return 1;
}
