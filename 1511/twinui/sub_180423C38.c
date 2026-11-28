/*
 * XREFs of sub_180423C38 @ 0x180423C38
 * Callers:
 *     sub_180423230 @ 0x180423230 (sub_180423230.c)
 *     sub_18044B298 @ 0x18044B298 (sub_18044B298.c)
 * Callees:
 *     sub_180424AE0 @ 0x180424AE0 (sub_180424AE0.c)
 */

__int64 __fastcall sub_180423C38(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180424AE0(v4);
  *a1 = a2;
  return result;
}
