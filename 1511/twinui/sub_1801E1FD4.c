/*
 * XREFs of sub_1801E1FD4 @ 0x1801E1FD4
 * Callers:
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 */

__int64 __fastcall sub_1801E1FD4(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 )
    return sub_180542CB4(v2, a2);
  return result;
}
