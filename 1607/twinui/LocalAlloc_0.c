/*
 * XREFs of LocalAlloc_0 @ 0x1801CE370
 * Callers:
 *     ResourceCStrToStrW @ 0x18002CF54 (ResourceCStrToStrW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
