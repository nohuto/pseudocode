/*
 * XREFs of sub_180056130 @ 0x180056130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055F7C @ 0x180055F7C (sub_180055F7C.c)
 */

__int64 __fastcall sub_180056130(__int64 a1, const WCHAR *a2, int a3)
{
  sub_180055F7C(a1, (__int64)a2);
  if ( a3 )
    SetWindowTextW(*(HWND *)(a1 + 56), a2);
  return 0LL;
}
