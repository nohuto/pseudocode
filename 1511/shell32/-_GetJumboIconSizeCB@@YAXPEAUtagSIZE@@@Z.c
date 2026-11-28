/*
 * XREFs of ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070CE0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _GetJumboIconSizeCB(struct tagSIZE *a1)
{
  GetIconSize(3LL, a1);
}
