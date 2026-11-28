/*
 * XREFs of sub_18013FA3C @ 0x18013FA3C
 * Callers:
 *     sub_180111238 @ 0x180111238 (sub_180111238.c)
 *     sub_18025C760 @ 0x18025C760 (sub_18025C760.c)
 *     sub_18025CE78 @ 0x18025CE78 (sub_18025CE78.c)
 *     sub_18025CFBC @ 0x18025CFBC (sub_18025CFBC.c)
 *     sub_18025D088 @ 0x18025D088 (sub_18025D088.c)
 *     sub_18025D12C @ 0x18025D12C (sub_18025D12C.c)
 *     sub_18025D278 @ 0x18025D278 (sub_18025D278.c)
 *     sub_1802E7E88 @ 0x1802E7E88 (sub_1802E7E88.c)
 *     sub_18035C5E0 @ 0x18035C5E0 (sub_18035C5E0.c)
 *     sub_18035EF5C @ 0x18035EF5C (sub_18035EF5C.c)
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_1804A10FC @ 0x1804A10FC (sub_1804A10FC.c)
 *     sub_1804A1184 @ 0x1804A1184 (sub_1804A1184.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_1805911D4 @ 0x1805911D4 (sub_1805911D4.c)
 * Callees:
 *     sub_18013FAB4 @ 0x18013FAB4 (sub_18013FAB4.c)
 */

__int64 __fastcall sub_18013FA3C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18013FAB4(a1, a2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
