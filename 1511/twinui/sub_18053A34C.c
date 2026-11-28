/*
 * XREFs of sub_18053A34C @ 0x18053A34C
 * Callers:
 *     sub_18053BE90 @ 0x18053BE90 (sub_18053BE90.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18053A34C(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  RECT *v3; // rdi
  const struct tagSIZE *Extent; // rsi
  HMONITOR v5; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // r8d
  HWND v10; // rcx
  int v11; // r9d
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-40h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 48);
  if ( v2 )
  {
    v12 = 0LL;
    v3 = (RECT *)(a1 + 348);
    Extent = DirectUI::Element::GetExtent(v2, &v12);
    if ( !*(_DWORD *)(a1 + 348) && !*(_DWORD *)(a1 + 356) && !*(_DWORD *)(a1 + 352) && !*(_DWORD *)(a1 + 360) )
    {
      v5 = MonitorFromRect(v3, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v5, &mi);
      *v3 = mi.rcMonitor;
    }
    SHCORE_222(0LL);
    *(_DWORD *)(a1 + 340) = v6;
    SHCORE_222(0LL);
    v8 = *(_DWORD *)(a1 + 372) == 0;
    *(_DWORD *)(a1 + 344) = v7;
    if ( v8 )
      v9 = v3->left + *(_DWORD *)(a1 + 340);
    else
      v9 = *(_DWORD *)(a1 + 356) - Extent->cx - *(_DWORD *)(a1 + 340);
    v10 = *(HWND *)(a1 + 56);
    v11 = v7 + *(_DWORD *)(a1 + 352);
    *(_DWORD *)(a1 + 344) = v11;
    *(_DWORD *)(a1 + 340) = v9;
    SetWindowPos(v10, 0LL, v9, v11, 0, 0, 0x15u);
    sub_18021A9A4(&v12);
  }
}
