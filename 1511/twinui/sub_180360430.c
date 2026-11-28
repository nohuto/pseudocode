/*
 * XREFs of sub_180360430 @ 0x180360430
 * Callers:
 *     sub_18035FDEC @ 0x18035FDEC (sub_18035FDEC.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 * Callees:
 *     sub_180360B80 @ 0x180360B80 (sub_180360B80.c)
 */

__int64 __fastcall sub_180360430(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180360B80(v4);
  *a1 = a2;
  return result;
}
