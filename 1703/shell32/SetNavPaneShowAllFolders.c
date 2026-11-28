/*
 * XREFs of SetNavPaneShowAllFolders @ 0x1803AA610
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18039F190 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021B7DC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18047B55C (BroadcastNavPaneSettingChangeAsync.c)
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
