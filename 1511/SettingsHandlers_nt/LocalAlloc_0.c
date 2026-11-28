/*
 * XREFs of LocalAlloc_0 @ 0x18000EA14
 * Callers:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x18020B4B8 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
