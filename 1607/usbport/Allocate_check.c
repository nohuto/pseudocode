/*
 * XREFs of Allocate_check @ 0x1C00337B4
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7D4 (Allocate_time_for_endpoint.c)
 *     Allocate_HS @ 0x1C0033358 (Allocate_HS.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Allocate_check(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  _BOOL8 result; // rax
  unsigned int v4; // r10d

  result = 0LL;
  v4 = a2 + *a1;
  if ( v4 >= a2 )
  {
    *a1 = v4;
    return v4 <= a3;
  }
  return result;
}
