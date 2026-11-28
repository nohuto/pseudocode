/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800BC390
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x1800BC290 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800BC2F0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800BC340 (ShouldNavPaneExpandToCurrentFolder.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1805EC1D4 )
  {
    dword_1805EC1D4 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
