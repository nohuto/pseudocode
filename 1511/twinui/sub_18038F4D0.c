/*
 * XREFs of sub_18038F4D0 @ 0x18038F4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038F4D0(__int64 a1)
{
  *(_DWORD *)(a1 + 648) = 0;
  *(_DWORD *)(a1 + 72) = 1;
  *(_BYTE *)(a1 + 664) = 1;
  SetEvent(*(HANDLE *)(a1 + 656));
  return 0LL;
}
