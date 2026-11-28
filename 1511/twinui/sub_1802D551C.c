/*
 * XREFs of sub_1802D551C @ 0x1802D551C
 * Callers:
 *     sub_180325114 @ 0x180325114 (sub_180325114.c)
 *     sub_1803251B0 @ 0x1803251B0 (sub_1803251B0.c)
 *     sub_180340598 @ 0x180340598 (sub_180340598.c)
 *     sub_180343668 @ 0x180343668 (sub_180343668.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_1805A28BC @ 0x1805A28BC (sub_1805A28BC.c)
 *     sub_1805A2B4C @ 0x1805A2B4C (sub_1805A2B4C.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D551C(_QWORD *a1)
{
  if ( *a1 )
    return 0LL;
  else
    return DuiCreateObject(&unk_1806B65C8, &unk_1806B65B8, a1);
}
