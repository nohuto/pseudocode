/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C01B2670
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C01B25F0 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00B7B4C (QueryPortEndpointLocalAddress.c)
 */

__int64 __fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  result = *a3;
  v4 = a3;
  while ( result )
  {
    if ( QueryPortEndpointLocalAddress(a1, result, &v7) != -1 && (!v7 || !a2 || v7 == *(_WORD *)(a2 + 24)) )
      return (__int64)v4;
    v4 = (__int64 *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
    result = *v4;
  }
  return result;
}
