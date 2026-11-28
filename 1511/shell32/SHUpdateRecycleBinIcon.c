/*
 * XREFs of SHUpdateRecycleBinIcon @ 0x1800DD910
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800774F4 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804CDB28 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
}
