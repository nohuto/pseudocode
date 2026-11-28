/*
 * XREFs of sub_18050C9F8 @ 0x18050C9F8
 * Callers:
 *     sub_18050FA60 @ 0x18050FA60 (sub_18050FA60.c)
 * Callees:
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_180510128 @ 0x180510128 (sub_180510128.c)
 */

_QWORD *__fastcall sub_18050C9F8(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  _QWORD *v8; // rax

  v8 = sub_18004880C();
  sub_18010D3A4((__int64)a1, v8[1], (__int64)"TMAppArrange");
  *a1 = off_18069D188;
  sub_180510128(a1, *a2, *a3, *a4);
  return a1;
}
