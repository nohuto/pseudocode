/*
 * XREFs of sub_1805A9250 @ 0x1805A9250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A8F90 @ 0x1805A8F90 (sub_1805A8F90.c)
 *     sub_1805A90A8 @ 0x1805A90A8 (sub_1805A90A8.c)
 */

__int64 __fastcall sub_1805A9250(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx

  *(_QWORD *)(a1 + 168) = a2;
  v3 = 0;
  sub_1805A8F90(a1);
  if ( *(_QWORD *)(a1 + 72) )
    return (unsigned int)sub_1805A90A8(a1);
  return v3;
}
