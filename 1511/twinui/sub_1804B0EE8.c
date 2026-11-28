/*
 * XREFs of sub_1804B0EE8 @ 0x1804B0EE8
 * Callers:
 *     sub_1804B1050 @ 0x1804B1050 (sub_1804B1050.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804B1A3C @ 0x1804B1A3C (sub_1804B1A3C.c)
 *     sub_1804B5944 @ 0x1804B5944 (sub_1804B5944.c)
 */

void __fastcall sub_1804B0EE8(__int64 a1)
{
  _QWORD **v2; // rcx

  *(_QWORD *)a1 = off_180697318;
  *(_QWORD *)(a1 + 48) = off_180697320;
  sub_1804B1A3C();
  sub_1804B5944(a1 + 160, a1 + 168);
  sub_1804B5944(a1 + 176, a1 + 184);
  sub_1804B5944(a1 + 192, a1 + 200);
  sub_1800C57DC(a1 + 208);
  sub_1802CA1DC((void **)(a1 + 144));
  sub_1802CA1DC((void **)(a1 + 136));
  sub_1802CA1DC((void **)(a1 + 128));
  v2 = *(_QWORD ***)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v2 )
    sub_180203D94(v2);
  *(_QWORD *)(a1 + 104) = off_180612C68;
  sub_1801489A4(a1 + 104);
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_1804AD1C4((_QWORD *)a1);
}
