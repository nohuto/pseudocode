/*
 * XREFs of sub_1805C769C @ 0x1805C769C
 * Callers:
 *     sub_1805C6AF0 @ 0x1805C6AF0 (sub_1805C6AF0.c)
 *     sub_1805C6B20 @ 0x1805C6B20 (sub_1805C6B20.c)
 *     sub_1805C6B50 @ 0x1805C6B50 (sub_1805C6B50.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805C769C(__int64 a1, UINT a2, WPARAM a3)
{
  char result; // al

  result = *(_BYTE *)(a1 + 80);
  if ( !result )
    return PostMessageW(*(HWND *)(a1 + 72), a2, a3, 0LL);
  return result;
}
