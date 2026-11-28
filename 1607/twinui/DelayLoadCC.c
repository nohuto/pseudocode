/*
 * XREFs of DelayLoadCC @ 0x1801A00A0
 * Callers:
 *     _GetProcFromComCtl32 @ 0x1801A0050 (_GetProcFromComCtl32.c)
 *     SHFusionInitializeFromModuleID @ 0x1801A01A4 (SHFusionInitializeFromModuleID.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1801A00DC (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = (HMODULE)SHFusionLoadLibrary();
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
