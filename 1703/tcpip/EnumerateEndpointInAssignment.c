/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C007C958
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C007C8D8 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C0097CA0 (QueryPortEndpointLocalAddress.c)
 */

_QWORD *__fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  result = (_QWORD *)*a3;
  v4 = a3;
  while ( result )
  {
    if ( QueryPortEndpointLocalAddress(a1, result, &v7) != -1 && (!v7 || !a2 || v7 == *(_WORD *)(a2 + 24)) )
      return v4;
    v4 = (_QWORD *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
    result = (_QWORD *)*v4;
  }
  return result;
}
