/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x18008BA24
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x18008B900 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B970 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0 (ShouldNavPaneExpandToCurrentFolder.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1806BA95C )
  {
    dword_1806BA95C = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
