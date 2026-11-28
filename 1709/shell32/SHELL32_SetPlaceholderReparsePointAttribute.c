/*
 * XREFs of SHELL32_SetPlaceholderReparsePointAttribute @ 0x18025DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SetPlaceholderReparsePointAttribute(void *a1, int a2)
{
  return SetPlaceholderReparsePointByHandle(a1, a2 != 0, 0);
}
