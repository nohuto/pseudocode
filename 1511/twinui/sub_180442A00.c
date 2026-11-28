/*
 * XREFs of sub_180442A00 @ 0x180442A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180440628 @ 0x180440628 (sub_180440628.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 */

__int64 __fastcall sub_180442A00(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_18044C4D0(a1);
  if ( (int)result >= 0 )
    return sub_180440628(a1 + 48, a2, a3);
  return result;
}
