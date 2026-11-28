/*
 * XREFs of sub_1804E9CB0 @ 0x1804E9CB0
 * Callers:
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1804EB020 @ 0x1804EB020 (sub_1804EB020.c)
 */

_QWORD *__fastcall sub_1804E9CB0(_QWORD *a1, _QWORD *a2, _BYTE *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r8

  v6 = sub_180134AB0();
  sub_18010D3A4((__int64)a1, v6[1], (__int64)"NotificationInvoke");
  *a1 = off_18069B2F8;
  LOBYTE(v7) = *a3;
  sub_1804EB020(a1, *a2, v7);
  return a1;
}
