/*
 * XREFs of DelayLoadCC @ 0x1800FC2DC
 * Callers:
 *     _GetProcFromComCtl32 @ 0x1800FC290 (_GetProcFromComCtl32.c)
 *     SHFusionInitializeFromModuleID @ 0x1800FC3CC (SHFusionInitializeFromModuleID.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800FC310 (SHFusionLoadLibrary.c)
 */

__int64 __fastcall DelayLoadCC(const wchar_t *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(a1);
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v1;
}
