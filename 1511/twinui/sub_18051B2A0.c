/*
 * XREFs of sub_18051B2A0 @ 0x18051B2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13DC @ 0x1801E13DC (sub_1801E13DC.c)
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 *     sub_18053BE00 @ 0x18053BE00 (sub_18053BE00.c)
 */

__int64 __fastcall sub_18051B2A0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned __int8)sub_18053BE00(a2, a3) && (int)sub_18051B870(a1 - 72) >= 0 )
    sub_1801E13DC(*(_QWORD *)(a1 + 32), a2);
  return 0LL;
}
