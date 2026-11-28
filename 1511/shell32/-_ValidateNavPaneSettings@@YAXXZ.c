/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800D9414
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x1800D9300 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800D9360 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800D93C0 (ShouldNavPaneExpandToCurrentFolder.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1807079D4 )
  {
    dword_1807079D4 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
