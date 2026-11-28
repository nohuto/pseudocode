/*
 * XREFs of sub_180488BB4 @ 0x180488BB4
 * Callers:
 *     sub_180488DD0 @ 0x180488DD0 (sub_180488DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_180488BB4(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)(a1 + 280);
  *v2 = off_180612C68;
  sub_1801489A4((__int64)v2);
  *(_QWORD *)(a1 + 264) = off_180612C68;
  sub_1801489A4(a1 + 264);
  *(_QWORD *)(a1 + 248) = off_180612C68;
  sub_1801489A4(a1 + 248);
  *(_QWORD *)(a1 + 232) = off_180612C68;
  sub_1801489A4(a1 + 232);
  *(_QWORD *)(a1 + 200) = off_18061EB98;
  sub_180459368(a1 + 200);
  *(_QWORD *)(a1 + 184) = off_180612C68;
  sub_1801489A4(a1 + 184);
  *(_QWORD *)(a1 + 168) = off_180612C68;
  sub_1801489A4(a1 + 168);
  *(_QWORD *)(a1 + 152) = off_180612C68;
  sub_1801489A4(a1 + 152);
  *(_QWORD *)(a1 + 136) = off_180612C68;
  sub_1801489A4(a1 + 136);
  *(_QWORD *)(a1 + 120) = off_180612C68;
  sub_1801489A4(a1 + 120);
  *(_QWORD *)(a1 + 104) = off_180612C68;
  sub_1801489A4(a1 + 104);
  *(_QWORD *)(a1 + 72) = off_18061EB98;
  sub_180459368(a1 + 72);
  sub_180008184((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
