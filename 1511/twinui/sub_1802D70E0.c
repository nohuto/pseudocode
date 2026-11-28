/*
 * XREFs of sub_1802D70E0 @ 0x1802D70E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802D70E0(__int64 a1, unsigned __int16 *a2)
{
  return PostMessageW(*(HWND *)(a1 + 64), 0x404u, 0LL, *a2 | (unsigned __int64)(a2[2] << 16));
}
