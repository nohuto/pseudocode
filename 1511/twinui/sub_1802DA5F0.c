/*
 * XREFs of sub_1802DA5F0 @ 0x1802DA5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802DA5F0(__int64 a1, int a2)
{
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 136) = 0;
    SendMessageW(*(HWND *)(a1 + 128), 0x402u, 0LL, 0LL);
  }
  return 0LL;
}
