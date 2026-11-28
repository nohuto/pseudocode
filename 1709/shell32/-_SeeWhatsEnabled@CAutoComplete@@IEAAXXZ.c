/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800F4934
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x1800F47F0 (-SetOptions@CAutoComplete@@UEAAJK@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800F4C98 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F4B80 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND v4; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  if ( (*((_BYTE *)this + 1248) & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 159) )
    {
      memset_0(&WndClass, 0, sizeof(WndClass));
      WndClass.cbWndExtra = 8;
      WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
      WndClass.hInstance = g_hinst;
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = CursorW;
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)this + 14);
      Window = SHFusionCreateWindowEx(
                 0x8Cu,
                 L"Auto-Suggest Dropdown",
                 L"Internet Explorer",
                 0x82800000,
                 0,
                 0,
                 100,
                 *((_DWORD *)this + 339),
                 0LL,
                 0LL,
                 g_hinst,
                 this);
      *((_QWORD *)this + 159) = Window;
      if ( Window )
        *((_DWORD *)this + 311) &= ~4u;
      else
        CAutoComplete::Release(this);
    }
  }
  else if ( *((_QWORD *)this + 159) )
  {
    v4 = (HWND)*((_QWORD *)this + 160);
    if ( v4 )
      DestroyWindow(v4);
    DestroyWindow(*((HWND *)this + 159));
  }
}
