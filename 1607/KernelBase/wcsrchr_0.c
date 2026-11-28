/*
 * XREFs of wcsrchr_0 @ 0x18007A038
 * Callers:
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180062880 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
