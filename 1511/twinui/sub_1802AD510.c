/*
 * XREFs of sub_1802AD510 @ 0x1802AD510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 */

__int64 __fastcall sub_1802AD510(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 112);
  result = 0LL;
  if ( *v2 )
    return sub_1800C5F30(v2, a2);
  return result;
}
