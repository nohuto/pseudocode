/*
 * XREFs of sub_1805B189C @ 0x1805B189C
 * Callers:
 *     sub_1805B131C @ 0x1805B131C (sub_1805B131C.c)
 * Callees:
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1805B2420 @ 0x1805B2420 (sub_1805B2420.c)
 */

__int64 __fastcall sub_1805B189C(__int64 **a1, unsigned int *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx

  v3 = **a1;
  v4 = 0;
  if ( (int)sub_1802EE0D8(*(__int64 **)v3, (__int64)a2) >= 0
    || (unsigned __int8)sub_1805B2420(*(_QWORD *)(v3 + 8), *a2, 2LL) )
  {
    return 1;
  }
  return v4;
}
