/*
 * XREFs of NtOfsCollateUlong @ 0x1C00B3CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateUlong(__int64 a1, __int64 a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx

  v2 = **(_DWORD **)(a1 + 8);
  v3 = **(_DWORD **)(a2 + 8);
  if ( v2 <= v3 )
    return (unsigned int)-(v2 < v3);
  else
    return 1LL;
}
