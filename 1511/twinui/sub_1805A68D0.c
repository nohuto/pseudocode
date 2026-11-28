/*
 * XREFs of sub_1805A68D0 @ 0x1805A68D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A6FC8 @ 0x1805A6FC8 (sub_1805A6FC8.c)
 *     sub_1805A7320 @ 0x1805A7320 (sub_1805A7320.c)
 */

__int64 __fastcall sub_1805A68D0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx

  *(_QWORD *)(a1 + 280) = a2;
  v3 = 0;
  sub_1805A6FC8();
  if ( *(_QWORD *)(a1 + 144) )
    return (unsigned int)sub_1805A7320(a1);
  return v3;
}
