/*
 * XREFs of sub_1802977FC @ 0x1802977FC
 * Callers:
 *     sub_180297D98 @ 0x180297D98 (sub_180297D98.c)
 * Callees:
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18014350C @ 0x18014350C (sub_18014350C.c)
 *     sub_180299854 @ 0x180299854 (sub_180299854.c)
 */

_QWORD *__fastcall sub_1802977FC(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4, char *a5)
{
  _QWORD *v9; // rax
  char v11; // [rsp+20h] [rbp-18h]

  v9 = sub_18014350C();
  sub_18010D3A4((__int64)a1, v9[1], (__int64)"ShowJumpViewActivity");
  *a1 = off_180617FA0;
  v11 = *a5;
  sub_180299854(a1, *a2, *a3, *a4, v11);
  return a1;
}
