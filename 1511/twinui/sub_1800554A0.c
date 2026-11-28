/*
 * XREFs of sub_1800554A0 @ 0x1800554A0
 * Callers:
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800554A0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  *(_BYTE *)(a1 + 60) = 1;
  PostMessageW(*(HWND *)(a1 + 48), 0x400u, 0LL, 0LL);
  return 0LL;
}
