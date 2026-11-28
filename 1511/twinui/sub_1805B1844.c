/*
 * XREFs of sub_1805B1844 @ 0x1805B1844
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1805B255C @ 0x1805B255C (sub_1805B255C.c)
 */

__int64 __fastcall sub_1805B1844(__int64 **a1, unsigned int *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx

  v3 = **a1;
  v4 = 0;
  if ( (int)sub_1802EE0D8(*(__int64 **)v3, (__int64)a2) >= 0
    || (unsigned __int8)sub_1805B255C(*(_QWORD *)(v3 + 8), *a2, 2LL) )
  {
    return 1;
  }
  return v4;
}
