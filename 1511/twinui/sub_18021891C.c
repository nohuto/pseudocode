/*
 * XREFs of sub_18021891C @ 0x18021891C
 * Callers:
 *     sub_180218A40 @ 0x180218A40 (sub_180218A40.c)
 *     sub_18021D640 @ 0x18021D640 (sub_18021D640.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18021891C(__int64 a1)
{
  HWND v2; // rcx

  *(_QWORD *)a1 = off_180662740;
  if ( *(_QWORD *)(a1 + 288) )
    DevCloseObjectQuery();
  v2 = *(HWND *)(a1 + 160);
  if ( v2 )
    DestroyWindow(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 248));
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  CoTaskMemFree(*(LPVOID *)(a1 + 264));
  CoTaskMemFree(*(LPVOID *)(a1 + 304));
  CoTaskMemFree(*(LPVOID *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  *(_QWORD *)(a1 + 176) = off_18061EB98;
  return sub_180459368();
}
