/*
 * XREFs of sub_180043EE0 @ 0x180043EE0
 * Callers:
 *     sub_180043E04 @ 0x180043E04 (sub_180043E04.c)
 *     sub_18048C8C8 @ 0x18048C8C8 (sub_18048C8C8.c)
 * Callees:
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 */

__int64 __fastcall sub_180043EE0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800DF4C0(v4);
  *a1 = a2;
  return result;
}
