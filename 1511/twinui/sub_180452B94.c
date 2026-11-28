/*
 * XREFs of sub_180452B94 @ 0x180452B94
 * Callers:
 *     sub_180454430 @ 0x180454430 (sub_180454430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180452CE0 @ 0x180452CE0 (sub_180452CE0.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180452B94(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 360));
  *(_QWORD *)(a1 + 328) = off_18061EB98;
  sub_180459368(a1 + 328);
  *(_QWORD *)(a1 + 312) = off_180612C68;
  sub_1801489A4(a1 + 312);
  *(_QWORD *)(a1 + 296) = off_180612C68;
  sub_1801489A4(a1 + 296);
  *(_QWORD *)(a1 + 264) = off_18061EB98;
  sub_180459368(a1 + 264);
  *(_DWORD *)(a1 + 260) = -1073741823;
  sub_180452CE0(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  return sub_180008184((__int64 *)(a1 + 8));
}
