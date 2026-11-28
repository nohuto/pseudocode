/*
 * XREFs of IdpIsIfLuidPublic @ 0x1C0217670
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0216B10 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C0216C00 (IdpCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpIsIfLuidPublic(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8

  v2 = *(_DWORD *)(a2 + 64);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  while ( a1 != *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8 * v3) )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return 1LL;
}
