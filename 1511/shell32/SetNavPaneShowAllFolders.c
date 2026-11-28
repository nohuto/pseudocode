/*
 * XREFs of SetNavPaneShowAllFolders @ 0x180247F30
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180410920 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     BroadcastNavPaneSettingChangeAsync @ 0x180505AFC (BroadcastNavPaneSettingChangeAsync.c)
 *     SHRegSetBOOLW @ 0x180562648 (SHRegSetBOOLW.c)
 */

__int64 __fastcall SetNavPaneShowAllFolders(unsigned int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOLW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneShowAllFolders",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(1LL);
  return (unsigned int)v1;
}
