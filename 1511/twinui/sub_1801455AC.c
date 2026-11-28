/*
 * XREFs of sub_1801455AC @ 0x1801455AC
 * Callers:
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 * Callees:
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010E6A8 @ 0x18010E6A8 (sub_18010E6A8.c)
 */

_QWORD *__fastcall sub_1801455AC(_QWORD *a1, int *a2, int *a3, int *a4, LPCWSTR *a5, char *a6, _DWORD *a7)
{
  _QWORD *v11; // rax

  v11 = sub_1800C8560();
  sub_18010D3A4((__int64)a1, v11[1], (__int64)"TMCSwitchMode");
  *a1 = off_18060B440;
  sub_18010E6A8((__int64)a1, *a2, *a3, *a4, *a5, *a6, *a7);
  return a1;
}
