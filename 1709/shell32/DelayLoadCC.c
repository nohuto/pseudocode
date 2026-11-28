/*
 * XREFs of DelayLoadCC @ 0x18006311C
 * Callers:
 *     SHFusionCreateWindow @ 0x18001A948 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x1800631BC (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x1804B54E8 (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180062FE4 (SHFusionLoadLibrary.c)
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
