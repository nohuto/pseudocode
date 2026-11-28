/*
 * XREFs of sub_1804A0104 @ 0x1804A0104
 * Callers:
 *     sub_1804A01D4 @ 0x1804A01D4 (sub_1804A01D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

__int64 __fastcall sub_1804A0104(__int64 a1)
{
  *(_QWORD *)a1 = off_180696000;
  *(_QWORD *)(a1 + 8) = &off_180696058;
  *(_QWORD *)(a1 + 16) = off_180696030;
  *(_QWORD *)(a1 + 32) = off_180696088;
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 48) = off_180612C68;
  sub_1801489A4(a1 + 48);
  *(_DWORD *)(a1 + 44) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 24));
}
