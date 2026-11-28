/*
 * XREFs of sub_18048CD04 @ 0x18048CD04
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 */

int __fastcall sub_18048CD04(const wchar_t *a1, _QWORD *a2)
{
  LPVOID v4; // rax
  int result; // eax
  LPVOID v6; // rax

  v4 = sub_1800C9380();
  result = sub_1800C8618((__int64)v4);
  if ( (_BYTE)result )
  {
    v6 = sub_1800C9380();
    return sub_1800C940C(v6, a1, *a2);
  }
  return result;
}
