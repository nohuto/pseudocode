/*
 * XREFs of sub_1805BD810 @ 0x1805BD810
 * Callers:
 *     sub_1805C14B0 @ 0x1805C14B0 (sub_1805C14B0.c)
 * Callees:
 *     sub_1805C83E0 @ 0x1805C83E0 (sub_1805C83E0.c)
 */

__int64 __fastcall sub_1805BD810(_QWORD *a1, _QWORD **a2)
{
  unsigned __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; i < a1[1]; ++i )
    result = sub_1805C83E0(*(_QWORD *)(*a1 + 8 * i), **a2);
  return result;
}
