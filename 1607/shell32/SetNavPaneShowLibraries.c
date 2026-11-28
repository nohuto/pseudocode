/*
 * XREFs of SetNavPaneShowLibraries @ 0x180437BA0
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18042C420 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802CB56C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1804F8AF8 (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneShowLibraries(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         L"System.IsPinnedToNameSpaceTree",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(1LL);
  return (unsigned int)v1;
}
