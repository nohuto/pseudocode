/*
 * XREFs of sub_180412314 @ 0x180412314
 * Callers:
 *     sub_1804087B8 @ 0x1804087B8 (sub_1804087B8.c)
 *     sub_1804090AC @ 0x1804090AC (sub_1804090AC.c)
 * Callees:
 *     sub_18041DB00 @ 0x18041DB00 (sub_18041DB00.c)
 */

__int64 __fastcall sub_180412314(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_18041DB00(v4);
  *a1 = a2;
  return result;
}
