/*
 * XREFs of sub_180030BE0 @ 0x180030BE0
 * Callers:
 *     sub_18002D9D0 @ 0x18002D9D0 (sub_18002D9D0.c)
 *     sub_1800307D0 @ 0x1800307D0 (sub_1800307D0.c)
 *     sub_1800309B0 @ 0x1800309B0 (sub_1800309B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180030BE0(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 32))-- == 1 && *(_DWORD *)(a1 + 36) == 2 )
    return sub_180030C98();
  return result;
}
