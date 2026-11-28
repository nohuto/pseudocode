/*
 * XREFs of UrlIsOpaqueW @ 0x1800A2C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_OPAQUE);
}
