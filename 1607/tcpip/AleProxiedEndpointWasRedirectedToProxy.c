/*
 * XREFs of AleProxiedEndpointWasRedirectedToProxy @ 0x1C0097C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleProxiedEndpointWasRedirectedToProxy(__int64 a1, int *a2)
{
  int v2; // eax

  *a2 = 0;
  v2 = *a2;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
