/*
 * XREFs of sub_180341DCC @ 0x180341DCC
 * Callers:
 *     sub_180341F50 @ 0x180341F50 (sub_180341F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_180341DCC(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180676B90;
  *(_QWORD *)(a1 + 8) = off_180676C58;
  sub_1801E312C(a1 + 616);
  *(_QWORD *)(a1 + 592) = off_180612C68;
  sub_1801489A4(a1 + 592);
  *(_QWORD *)(a1 + 576) = off_180612C68;
  sub_1801489A4(a1 + 576);
  *(_QWORD *)(a1 + 560) = off_180612C68;
  sub_1801489A4(a1 + 560);
  sub_1801E312C(a1 + 528);
  sub_1801E312C(a1 + 496);
  *(_QWORD *)(a1 + 480) = off_180612C68;
  sub_1801489A4(a1 + 480);
  *(_QWORD *)(a1 + 464) = off_180612C68;
  sub_1801489A4(a1 + 464);
  sub_1800C57DC(a1 + 416);
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
