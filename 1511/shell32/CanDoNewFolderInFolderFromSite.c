/*
 * XREFs of CanDoNewFolderInFolderFromSite @ 0x180069A58
 * Callers:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180069A30 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180077AB8 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     CanDoNewFolderInFolder @ 0x180069B80 (CanDoNewFolderInFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CanDoNewFolderInFolderFromSite(IUnknown *a1)
{
  unsigned int v1; // esi
  __int64 v3; // [rsp+38h] [rbp+10h]

  v1 = 0;
  if ( (int)IUnknown_QueryCurrentItem(a1) >= 0 )
  {
    v1 = CanDoNewFolderInFolder(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
