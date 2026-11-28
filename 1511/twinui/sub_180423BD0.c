/*
 * XREFs of sub_180423BD0 @ 0x180423BD0
 * Callers:
 *     sub_180422F64 @ 0x180422F64 (sub_180422F64.c)
 *     sub_180423060 @ 0x180423060 (sub_180423060.c)
 * Callees:
 *     sub_180424A30 @ 0x180424A30 (sub_180424A30.c)
 */

__int64 __fastcall sub_180423BD0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180424A30(v4);
  *a1 = a2;
  return result;
}
