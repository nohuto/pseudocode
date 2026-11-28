/*
 * XREFs of sub_1802F3270 @ 0x1802F3270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 *     sub_1802F3018 @ 0x1802F3018 (sub_1802F3018.c)
 *     sub_1802F3078 @ 0x1802F3078 (sub_1802F3078.c)
 */

LRESULT __fastcall sub_1802F3270(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 1025 )
  {
    if ( lParam )
      sub_1802F2F5C(a1 - 16, lParam);
  }
  else if ( a3 == 1026 )
  {
    sub_1802F3078(a1 - 16, a4, lParam);
  }
  else if ( a3 == *(_DWORD *)(a1 + 40) )
  {
    sub_1802F3018(a1 - 16, (__int64)a2, lParam);
  }
  else
  {
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
