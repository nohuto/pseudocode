/*
 * XREFs of sub_180538B50 @ 0x180538B50
 * Callers:
 *     sub_1805388E0 @ 0x1805388E0 (sub_1805388E0.c)
 *     sub_180538900 @ 0x180538900 (sub_180538900.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180538E68 @ 0x180538E68 (sub_180538E68.c)
 */

void __fastcall sub_180538B50(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rsi

  if ( *(_BYTE *)(a1 + 20) )
  {
    v4 = a1 + 128;
    if ( sub_18004C4A8((const WCHAR **)(a1 + 128), a2, -1) != 2 )
    {
      sub_1800C58B0(v4, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
      sub_180538E68((IRawElementProviderSimple *)(a1 - 32));
    }
  }
}
