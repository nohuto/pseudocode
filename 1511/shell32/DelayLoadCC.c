/*
 * XREFs of DelayLoadCC @ 0x1800BC124
 * Callers:
 *     SHFusionCreateWindow @ 0x180019170 (SHFusionCreateWindow.c)
 *     SHFusionCreateDialogParam @ 0x180032F3C (SHFusionCreateDialogParam.c)
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x1800BC20C (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800BBFF0 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0);
  if ( g_hinstCC )
    return 1;
  return v0;
}
