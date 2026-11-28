/*
 * XREFs of sub_1802DAF10 @ 0x1802DAF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802DAF10(__int64 a1)
{
  BOOL result; // eax

  if ( !*(_BYTE *)(a1 + 112) )
    return PostMessageW(*(HWND *)(a1 + 104), 0x402u, 0LL, 0LL);
  return result;
}
