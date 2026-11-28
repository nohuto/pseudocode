/*
 * XREFs of sub_1800B6910 @ 0x1800B6910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B6910(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    v2 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    *(_DWORD *)(a1 + 16) = a2;
  }
  return v2;
}
