/*
 * XREFs of sub_1802A6940 @ 0x1802A6940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_1802A5B84 @ 0x1802A5B84 (sub_1802A5B84.c)
 *     sub_1802A5D20 @ 0x1802A5D20 (sub_1802A5D20.c)
 */

__int64 __fastcall sub_1802A6940(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  HWND WindowW; // rdi
  HWND ForegroundWindow; // rbp

  v2 = a1 + 360;
  *(_QWORD *)(a1 + 360) = 0LL;
  v4 = *(_QWORD *)(a1 + 368);
  if ( v4 )
  {
    sub_1802A5D20(v4);
    sub_180008184((__int64 *)(v2 + 8));
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == WindowW )
    {
      sub_1802A5B84((ULONGLONG *)v2);
    }
    else if ( ForegroundWindow == (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32)) )
    {
      SetForegroundWindow(WindowW);
    }
  }
  return 0LL;
}
