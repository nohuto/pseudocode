/*
 * XREFs of sub_180235780 @ 0x180235780
 * Callers:
 *     sub_180234098 @ 0x180234098 (sub_180234098.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 *     sub_1803D4704 @ 0x1803D4704 (sub_1803D4704.c)
 *     sub_1805942EC @ 0x1805942EC (sub_1805942EC.c)
 *     sub_180594508 @ 0x180594508 (sub_180594508.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_180235780(_QWORD *a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v5; // rcx
  __int64 result; // rax

  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
    result = sub_18011F294(v5);
  *a1 = a2;
  a1[1] = a3;
  return result;
}
