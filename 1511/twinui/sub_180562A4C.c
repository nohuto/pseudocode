/*
 * XREFs of sub_180562A4C @ 0x180562A4C
 * Callers:
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_18037718C @ 0x18037718C (sub_18037718C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180562A4C(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"file:///", 8, lpString2, 8, 1) == 2;
}
