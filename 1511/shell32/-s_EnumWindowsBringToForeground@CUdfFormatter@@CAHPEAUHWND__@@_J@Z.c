/*
 * XREFs of ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x18041C0C0
 * Callers:
 *     <none>
 * Callees:
 *     IsNamedWindow @ 0x18057C418 (IsNamedWindow.c)
 */

__int64 __fastcall CUdfFormatter::s_EnumWindowsBringToForeground(HWND a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int WindowLongPtrW; // eax

  v4 = 0;
  if ( (unsigned int)IsNamedWindow(a1, L"#32770")
    && (WindowLongPtrW = GetWindowLongPtrW(a1, -21), HIWORD(WindowLongPtrW) == 32540)
    && *a2 == (unsigned __int16)WindowLongPtrW )
  {
    SetForegroundWindow(a1);
  }
  else
  {
    return 1;
  }
  return v4;
}
