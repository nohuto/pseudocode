/*
 * XREFs of sub_180360464 @ 0x180360464
 * Callers:
 *     sub_18035FA3C @ 0x18035FA3C (sub_18035FA3C.c)
 *     sub_18035FF60 @ 0x18035FF60 (sub_18035FF60.c)
 * Callees:
 *     sub_180360C00 @ 0x180360C00 (sub_180360C00.c)
 */

__int64 __fastcall sub_180360464(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180360C00(v4);
  *a1 = a2;
  return result;
}
