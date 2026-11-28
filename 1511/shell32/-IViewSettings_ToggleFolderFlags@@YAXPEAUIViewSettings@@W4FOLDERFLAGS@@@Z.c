/*
 * XREFs of ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x1802AC4AC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall IViewSettings_ToggleFolderFlags(struct IViewSettings *a1, unsigned int a2)
{
  BOOL FolderFlags; // eax

  if ( a1 )
  {
    FolderFlags = IViewSettings_GetFolderFlags(a1);
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a2, a2 ^ FolderFlags);
  }
}
