/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x1803D1B2C
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1803D0818 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF
  __int64 v3; // [rsp+70h] [rbp-10h] BYREF

  if ( qword_1805F5078 )
  {
    ProcAddress = (FARPROC)qword_1805F5070;
  }
  else
  {
    qword_1805F5078 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_1805F5078, "DllRegisterWindowClasses");
    qword_1805F5070 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3 = 0x100000008LL;
    ((void (__fastcall *)(__int64 *))ProcAddress)(&v3);
  }
  WndClass.style = 0;
  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
