/*
 * XREFs of sub_1802DF0B8 @ 0x1802DF0B8
 * Callers:
 *     sub_1802DD620 @ 0x1802DD620 (sub_1802DD620.c)
 *     sub_1802DD7E0 @ 0x1802DD7E0 (sub_1802DD7E0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802DF0B8(__int64 a1)
{
  BOOL result; // eax

  if ( !*(_BYTE *)(a1 + 304) )
  {
    *(_BYTE *)(a1 + 304) = 1;
    return PostMessageW(*(HWND *)(a1 + 168), 0x464u, 0LL, 0LL);
  }
  return result;
}
