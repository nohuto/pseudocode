/*
 * XREFs of sub_180519BAC @ 0x180519BAC
 * Callers:
 *     sub_1805193B0 @ 0x1805193B0 (sub_1805193B0.c)
 *     sub_180519438 @ 0x180519438 (sub_180519438.c)
 * Callees:
 *     sub_1804F17E0 @ 0x1804F17E0 (sub_1804F17E0.c)
 */

__int64 __fastcall sub_180519BAC(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1804F17E0(v4);
  *a1 = a2;
  return result;
}
