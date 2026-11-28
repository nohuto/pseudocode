/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180410920
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneShowLibraries @ 0x1800D9300 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800D9360 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800D93C0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x180247EE0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180247F30 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180247F80 (SetNavPaneShowLibraries.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x180412524 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(CNullSpaceContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // ebx
  unsigned int v4; // ecx
  BOOL v5; // eax
  __int64 v6; // rdx
  BOOL v7; // eax
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = SHMapICIVerbToCmdID(a2, &unk_180698CC8, &v9);
  if ( v3 < 0 )
    return (unsigned int)v3;
  switch ( v9 )
  {
    case 1:
      v7 = ShouldNavPaneShowAllFolders();
      v3 = SetNavPaneShowAllFolders(!v7);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 1LL;
      return (unsigned int)CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v6);
    case 2:
      v5 = ShouldNavPaneExpandToCurrentFolder();
      v3 = SetNavPaneExpandToCurrentFolder(!v5);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 2LL;
      return (unsigned int)CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v6);
    case 3:
      if ( ShouldNavPaneShowLibraries() )
      {
        v4 = 0;
        *(_BYTE *)(*((_QWORD *)this + 2) + 528LL) = 1;
      }
      else
      {
        v4 = 1;
      }
      v3 = SetNavPaneShowLibraries(v4);
      if ( v3 >= 0 )
        CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), 1LL);
      break;
  }
  return (unsigned int)v3;
}
