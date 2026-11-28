/*
 * XREFs of sub_1805171C0 @ 0x1805171C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180516E28 @ 0x180516E28 (sub_180516E28.c)
 *     sub_180516F6C @ 0x180516F6C (sub_180516F6C.c)
 */

int __fastcall sub_1805171C0(__int64 a1, const WCHAR *a2)
{
  int result; // eax

  result = sub_18004C4A8((const WCHAR **)(a1 + 80), a2, -1);
  if ( result != 2 )
  {
    sub_1800C58B0(a1 + 80, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180516F6C(a1 - 16, 30139);
    sub_180516F6C(a1 - 16, 30140);
    return sub_180516E28((IRawElementProviderSimple *)(a1 - 16), 1);
  }
  return result;
}
