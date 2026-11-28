/*
 * XREFs of AleProxiedEndpointWasRedirectedToProxy @ 0x1C007E110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleProxiedEndpointWasRedirectedToProxy(__int64 a1, int *a2)
{
  int v2; // eax
  int v3; // ecx
  __int64 result; // rax

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 36);
  v3 = *a2;
  if ( (v2 & 0x2000) != 0 )
    v3 = 1;
  result = 0LL;
  *a2 = v3;
  return result;
}
