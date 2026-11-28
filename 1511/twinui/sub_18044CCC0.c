/*
 * XREFs of sub_18044CCC0 @ 0x18044CCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044BD28 @ 0x18044BD28 (sub_18044BD28.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 */

__int64 __fastcall sub_18044CCC0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_18044C4D0(a1);
  if ( (int)result >= 0 )
    return sub_18044BD28(a1 + 48, a2, a3);
  return result;
}
