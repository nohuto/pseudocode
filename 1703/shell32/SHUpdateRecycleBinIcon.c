/*
 * XREFs of SHUpdateRecycleBinIcon @ 0x1800C3D10
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800799D8 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x180451B18 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
}
