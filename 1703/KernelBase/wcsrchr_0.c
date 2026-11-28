/*
 * XREFs of wcsrchr_0 @ 0x18008675C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x18007C4BC (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
