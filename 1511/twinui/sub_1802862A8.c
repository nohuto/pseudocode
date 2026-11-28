/*
 * XREFs of sub_1802862A8 @ 0x1802862A8
 * Callers:
 *     sub_180285D40 @ 0x180285D40 (sub_180285D40.c)
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802862A8(__int64 a1)
{
  HWND v2; // rax
  HWND v3; // rcx
  BOOL result; // eax
  tagTRACKMOUSEEVENT v5; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 113) )
  {
    v5.cbSize = 24;
    memset(&v5.dwFlags, 0, 20);
    v2 = *(HWND *)(a1 + 24);
    v5.dwFlags = -2147483646;
    v5.hwndTrack = v2;
    TrackMouseEvent(&v5);
    v3 = *(HWND *)(a1 + 24);
    *(_BYTE *)(a1 + 113) = 0;
    return InvalidateRect(v3, 0LL, 0);
  }
  return result;
}
