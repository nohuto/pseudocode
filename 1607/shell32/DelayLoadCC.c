/*
 * XREFs of DelayLoadCC @ 0x180057DB0
 * Callers:
 *     SHFusionCreateDialogParam @ 0x180014F08 (SHFusionCreateDialogParam.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x180057E80 (SHFusionInitializeFromModuleID.c)
 *     SHFusionCreateWindow @ 0x180058E44 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180057C78 (SHFusionLoadLibrary.c)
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
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
