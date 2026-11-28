/*
 * XREFs of sub_1804AD1E8 @ 0x1804AD1E8
 * Callers:
 *     sub_1804AD3A0 @ 0x1804AD3A0 (sub_1804AD3A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804ADDCC @ 0x1804ADDCC (sub_1804ADDCC.c)
 *     sub_1804AEC90 @ 0x1804AEC90 (sub_1804AEC90.c)
 *     sub_1804B5944 @ 0x1804B5944 (sub_1804B5944.c)
 */

void __fastcall sub_1804AD1E8(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rcx

  *(_QWORD *)a1 = off_180696BF8;
  *(_QWORD *)(a1 + 48) = off_180696BC8;
  sub_1804ADDCC();
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    sub_1804AEC90(*(_QWORD *)(v2 + 176), *(_QWORD *)(v2 + 72));
  sub_1804B5944(a1 + 240, a1 + 248);
  sub_1802CA1DC((void **)(a1 + 224));
  sub_1802CA1DC((void **)(a1 + 216));
  sub_1802CA1DC((void **)(a1 + 208));
  v3 = *(_QWORD ***)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( v3 )
    sub_180203D94(v3);
  *(_QWORD *)(a1 + 184) = off_180612C68;
  sub_1801489A4(a1 + 184);
  sub_1800C57DC(a1 + 160);
  sub_1800C57DC(a1 + 136);
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_1804AD1C4((_QWORD *)a1);
}
