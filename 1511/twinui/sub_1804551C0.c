/*
 * XREFs of sub_1804551C0 @ 0x1804551C0
 * Callers:
 *     sub_1804591A0 @ 0x1804591A0 (sub_1804591A0.c)
 *     sub_1804D5534 @ 0x1804D5534 (sub_1804D5534.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804551C0(_QWORD *a1)
{
  if ( *a1 )
    return 0LL;
  else
    return DuiCreateObject(&unk_1806CA5F0, &unk_1806CA600, a1);
}
