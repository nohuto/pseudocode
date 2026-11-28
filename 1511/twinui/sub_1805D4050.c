/*
 * XREFs of sub_1805D4050 @ 0x1805D4050
 * Callers:
 *     sub_1805D39F0 @ 0x1805D39F0 (sub_1805D39F0.c)
 * Callees:
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805D4AD8 @ 0x1805D4AD8 (sub_1805D4AD8.c)
 *     sub_1805D4B7C @ 0x1805D4B7C (sub_1805D4B7C.c)
 */

int __fastcall sub_1805D4050(__int64 a1)
{
  UINT v1; // edi
  int result; // eax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 435) )
  {
    if ( *(_BYTE *)(a1 + 433) )
    {
      v1 = 1027;
    }
    else
    {
      sub_1805D4AD8(0LL);
      sub_1804B7CD8(*(DirectUI::Element **)(a1 + 456), *(DirectUI::Element **)(a1 + 448), 0LL);
      *(_BYTE *)(a1 + 435) = 1;
    }
  }
  result = WinSqmIsOptedIn();
  if ( result )
    result = sub_1805D4B7C(a1, 4LL);
  if ( v1 )
  {
    sub_1805D4AD8(0LL);
    return PostMessageW(*(HWND *)(a1 + 440), v1, 0LL, 4LL);
  }
  return result;
}
