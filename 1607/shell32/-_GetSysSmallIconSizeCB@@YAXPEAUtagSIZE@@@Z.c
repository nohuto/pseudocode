/*
 * XREFs of ?_GetSysSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18002A170
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _GetSysSmallIconSizeCB(struct tagSIZE *a1)
{
  a1->cx = GetSystemMetrics(49);
  a1->cy = GetSystemMetrics(50);
}
