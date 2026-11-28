/*
 * XREFs of sub_1802442E0 @ 0x1802442E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024D688 @ 0x18024D688 (sub_18024D688.c)
 */

__int64 __fastcall sub_1802442E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
    return sub_18024D688(*(_QWORD *)(a1 + 536), a2);
  return result;
}
