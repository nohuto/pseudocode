/*
 * XREFs of sub_18041B1F0 @ 0x18041B1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804676E0 @ 0x1804676E0 (sub_1804676E0.c)
 */

__int64 __fastcall sub_18041B1F0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1804676E0();
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 328) = a2;
  return result;
}
