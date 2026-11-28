/*
 * XREFs of sub_1803CB800 @ 0x1803CB800
 * Callers:
 *     sub_1803C8CC0 @ 0x1803C8CC0 (sub_1803C8CC0.c)
 * Callees:
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 */

void __fastcall sub_1803CB800(__int64 a1, unsigned __int8 a2, LPARAM a3)
{
  int v6; // esi

  v6 = sub_1803CAA5C(a1);
  if ( v6 < 0 )
  {
    sub_180538AC8(a1 + 144);
    sub_180538AC8(a1 + 176);
  }
  if ( !*(_BYTE *)(a1 + 290) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
    *(_BYTE *)(a1 + 289) = 0;
    *(_BYTE *)(a1 + 288) = v6 >= 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
    if ( v6 >= 0 )
      PostMessageW(*(HWND *)(a1 + 96), 0x401u, a2, a3);
  }
}
