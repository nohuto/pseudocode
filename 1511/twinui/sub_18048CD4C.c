/*
 * XREFs of sub_18048CD4C @ 0x18048CD4C
 * Callers:
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_1800C8E20 @ 0x1800C8E20 (sub_1800C8E20.c)
 *     sub_18048D308 @ 0x18048D308 (sub_18048D308.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_18048E3A0 @ 0x18048E3A0 (sub_18048E3A0.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 */

int __fastcall sub_18048CD4C(const wchar_t *a1)
{
  LPVOID v2; // rax
  int result; // eax
  LPVOID v4; // rax

  v2 = sub_1800C9380();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    v4 = sub_1800C9380();
    return sub_1800C940C(v4, a1);
  }
  return result;
}
