/*
 * XREFs of sub_180466B90 @ 0x180466B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804676E0 @ 0x1804676E0 (sub_1804676E0.c)
 */

__int64 __fastcall sub_180466B90(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_1804676E0();
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 280) = a2 != 0;
  return result;
}
