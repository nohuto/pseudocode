/*
 * XREFs of sub_18048CDF4 @ 0x18048CDF4
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 */

int sub_18048CDF4()
{
  int result; // eax
  LPVOID v1; // rax

  result = sub_18048E218();
  if ( (_BYTE)result )
  {
    v1 = sub_1800C9380();
    return sub_1800C940C(
             v1,
             L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check"
              " app foreground privileges.");
  }
  return result;
}
