/*
 * XREFs of UrlIsOpaqueA @ 0x1800A2C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_OPAQUE);
}
