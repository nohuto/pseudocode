/*
 * XREFs of sub_180360498 @ 0x180360498
 * Callers:
 *     sub_18035FAAC @ 0x18035FAAC (sub_18035FAAC.c)
 *     sub_180360004 @ 0x180360004 (sub_180360004.c)
 * Callees:
 *     sub_180360C80 @ 0x180360C80 (sub_180360C80.c)
 */

__int64 __fastcall sub_180360498(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180360C80(v4);
  *a1 = a2;
  return result;
}
