/*
 * XREFs of sub_1805D20DC @ 0x1805D20DC
 * Callers:
 *     sub_1805D2810 @ 0x1805D2810 (sub_1805D2810.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

HLOCAL __fastcall sub_1805D20DC(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v7; // [rsp+70h] [rbp+18h] BYREF

  memset(v5, 0, 24);
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2567u, a3, &v7, &v6) && (int)sub_180264E88(v5, (__int64)v7, v6) >= 0 )
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 488), (const unsigned __int16 *)v5[0]);
  return sub_180049F70((__int64)v5);
}
