/*
 * XREFs of sub_1C0004CFC @ 0x1C0004CFC
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0004CFC(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2);
  v4 = *(_RTL_BITMAP **)(v2 + 1080);
  if ( (unsigned __int16)(a2 - 1) <= 0x7Eu )
  {
    if ( v4 )
      RtlClearBit(v4, a2);
  }
}
