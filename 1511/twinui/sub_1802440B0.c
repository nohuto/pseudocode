/*
 * XREFs of sub_1802440B0 @ 0x1802440B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024D1DC @ 0x18024D1DC (sub_18024D1DC.c)
 */

__int64 __fastcall sub_1802440B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
    return sub_18024D1DC(*(_QWORD *)(a1 + 536), a2);
  return result;
}
