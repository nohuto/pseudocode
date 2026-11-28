/*
 * XREFs of sub_18011B9E0 @ 0x18011B9E0
 * Callers:
 *     sub_18011B760 @ 0x18011B760 (sub_18011B760.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18011B9E0(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  LRESULT result; // rax

  result = 0LL;
  if ( a3 != 16 )
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
  return result;
}
