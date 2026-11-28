/*
 * XREFs of ?GetExtraSmallIconSize@@YAXPEAUtagSIZE@@@Z @ 0x180093850
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GetExtraSmallIconSize(struct tagSIZE *a1)
{
  GetIconSize(4LL, a1);
}
