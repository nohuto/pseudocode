/*
 * XREFs of sub_18004E4A0 @ 0x18004E4A0
 * Callers:
 *     sub_18004E430 @ 0x18004E430 (sub_18004E430.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18004E4A0(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 16), *(HDC *)(a1 + 8)) != 0;
}
