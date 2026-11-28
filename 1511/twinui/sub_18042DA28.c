/*
 * XREFs of sub_18042DA28 @ 0x18042DA28
 * Callers:
 *     sub_18042E190 @ 0x18042E190 (sub_18042E190.c)
 *     sub_18043F57C @ 0x18043F57C (sub_18043F57C.c)
 * Callees:
 *     sub_18042BD10 @ 0x18042BD10 (sub_18042BD10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_18042DA28(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  sub_18042BD10(a1, a3);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
