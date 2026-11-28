/*
 * XREFs of ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804695BC
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804685F0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CPropertyControlBase::_CreateBaseWindow(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3)
{
  unsigned int v6; // ebp
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-88h] BYREF

  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)CPropertyControlBase::s_BaseWindowProc;
  v6 = 0;
  WndClass.hInstance = g_hinst;
  WndClass.cbWndExtra = 8;
  WndClass.hCursor = 0LL;
  WndClass.hbrBackground = 0LL;
  WndClass.lpszClassName = L"PropertyControlBase";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"PropertyControlBase",
             0LL,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_QWORD *)this + 14) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
