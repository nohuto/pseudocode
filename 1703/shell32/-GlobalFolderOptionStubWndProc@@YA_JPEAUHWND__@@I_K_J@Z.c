/*
 * XREFs of ?GlobalFolderOptionStubWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18042BF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LRESULT __fastcall GlobalFolderOptionStubWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND Window; // rbx
  LONG_PTR WindowLongPtrW; // rax
  WCHAR ClassName[80]; // [rsp+30h] [rbp-C8h] BYREF

  if ( a2 != 28 )
    return DefWindowProcW(a1, a2, a3, a4);
  Window = GetWindow(a1, 3u);
  GetClassNameW(Window, ClassName, 80);
  if ( CompareStringW(0x7Fu, 1u, ClassName, -1, L"IME", -1) == 2 )
    Window = GetWindow(Window, 3u);
  if ( GetWindow(Window, 4u) == a1 )
  {
    WindowLongPtrW = GetWindowLongPtrW(Window, -20);
    if ( (WindowLongPtrW & 0x40080) == 0 )
      SetWindowLongPtrW(Window, -20, WindowLongPtrW | 0x40000);
  }
  return 0LL;
}
