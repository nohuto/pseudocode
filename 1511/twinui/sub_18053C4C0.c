/*
 * XREFs of sub_18053C4C0 @ 0x18053C4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18053C4C0(HWND a1)
{
  BOOL result; // eax

  if ( a1 )
    return PostMessageW(a1, 0x40Bu, 0LL, 0LL);
  return result;
}
