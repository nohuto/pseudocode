/*
 * XREFs of wcsrchr_0 @ 0x180079E08
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180055368 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
