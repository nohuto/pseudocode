/*
 * XREFs of SetNavPaneExpandToCurrentFolder @ 0x180437B00
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042C420 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802CB56C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1804F8AF8 (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneExpandToCurrentFolder(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneExpandToCurrentFolder",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(2LL);
  return (unsigned int)v1;
}
