/*
 * XREFs of sub_18046BE00 @ 0x18046BE00
 * Callers:
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 * Callees:
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

int __fastcall sub_18046BE00(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // rcx
  int result; // eax

  v3 = *(DirectUI::Element **)(a1 + 672);
  if ( !v3 )
    return -2147467259;
  if ( (*(_BYTE *)(a1 + 588) & 0x10) == 0 )
    return DirectUI::Element::SetContentString(v3, a2);
  result = sub_180264E88((void **)(a1 + 864), (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
    return sub_180470CF0(a1);
  return result;
}
