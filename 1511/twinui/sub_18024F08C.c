/*
 * XREFs of sub_18024F08C @ 0x18024F08C
 * Callers:
 *     sub_18024F380 @ 0x18024F380 (sub_18024F380.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18024F08C(__int64 a1)
{
  *(_QWORD *)a1 = &off_180664920;
  *(_QWORD *)(a1 + 8) = off_1806647E0;
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
