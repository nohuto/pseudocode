/*
 * XREFs of SetNavPaneShowAllFolders @ 0x1803AE170
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803A11B0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021D52C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18047DAFC (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneShowAllFolders(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneShowAllFolders",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(1LL);
  return (unsigned int)v1;
}
