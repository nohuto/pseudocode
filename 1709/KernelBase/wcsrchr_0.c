/*
 * XREFs of wcsrchr_0 @ 0x180083EBC
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18001D9D0 (BaseRegGetBestAncestor.c)
 *     BaseRegGetKeySemantics @ 0x180040E00 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
