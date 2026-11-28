/*
 * XREFs of sub_180571E00 @ 0x180571E00
 * Callers:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180487828 @ 0x180487828 (sub_180487828.c)
 *     sub_18048C4D8 @ 0x18048C4D8 (sub_18048C4D8.c)
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

LSTATUS __fastcall sub_180571E00(HKEY a1, const WCHAR *a2, const WCHAR *a3, CLSID *a4)
{
  LSTATUS result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset(sz, 0, 78);
  result = sub_18004A51C(a1, a2, a3, 2u, sz, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(sz, a4);
  return result;
}
