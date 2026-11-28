/*
 * XREFs of sub_1801DEA74 @ 0x1801DEA74
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801DEA74(__int64 a1, HDC a2)
{
  tagRECT rect; // [rsp+20h] [rbp-28h] BYREF

  if ( GetClipBox(a2, &rect) == 1 )
    GetClientRect(*(HWND *)(a1 + 136), &rect);
  return api_ms_win_shlwapi_ie_l1_1_0_197(a2, &rect, 0LL);
}
