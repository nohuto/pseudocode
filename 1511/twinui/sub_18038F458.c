/*
 * XREFs of sub_18038F458 @ 0x18038F458
 * Callers:
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 * Callees:
 *     sub_180390018 @ 0x180390018 (sub_180390018.c)
 */

__int64 __fastcall sub_18038F458(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D7u, (LPWSTR)(a1 + 90), 260) - 1) <= 0x103 )
    return sub_180390018(a2, *(unsigned int *)(a1 + 612), a3, *(_BYTE *)(a1 + 88) != 0);
  else
    return 2147942522LL;
}
