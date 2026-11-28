/*
 * XREFs of ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180507AC8
 * Callers:
 *     GetKnownFolderMatchForSQM @ 0x180507DE4 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetLibraryAncestor @ 0x1804FE39C (GetLibraryAncestor.c)
 *     IsSearchHome @ 0x180500B6C (IsSearchHome.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180507980 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x180507A0C (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _GetSQMMatchFromScopeItem(struct IShellItem *a1)
{
  unsigned int KnownFolderMatchForSQMFromItem; // esi
  struct IShellItem *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)GetLibraryAncestor(a1, 1, (IUnknown **)&v4) < 0 )
  {
    if ( (unsigned int)IsSearchHome((__int64)a1) )
    {
      return 18;
    }
    else
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(a1);
      if ( KnownFolderMatchForSQMFromItem == 9 )
        return (unsigned int)_GetFileFolderMatchForSQM((IUnknown *)a1);
    }
  }
  else
  {
    KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(v4);
    if ( KnownFolderMatchForSQMFromItem == 9 )
      KnownFolderMatchForSQMFromItem = 20;
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return KnownFolderMatchForSQMFromItem;
}
