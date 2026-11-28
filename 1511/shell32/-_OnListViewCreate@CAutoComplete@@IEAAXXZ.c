/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x18013704C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801375DC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1801372F4 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rcx
  HWND v4; // rax
  int v5; // [rsp+38h] [rbp-70h]
  HWND v6; // [rsp+40h] [rbp-68h]
  HINSTANCE v7; // [rsp+50h] [rbp-58h]
  LPARAM lParam; // [rsp+60h] [rbp-48h] BYREF
  int v9; // [rsp+68h] [rbp-40h]

  Window = SHFusionCreateWindowEx(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)this + 159),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 160) = Window;
  if ( Window )
  {
    if ( SetPropW(Window, L"CAutoComplete_This", this) )
      *((_QWORD *)this + 145) = SetWindowLongPtrW(*((HWND *)this + 160), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    SendMessageW(*((HWND *)this + 160), 0x1036u, 0LL, 65640LL);
    v3 = (HWND)*((_QWORD *)this + 160);
    lParam = 3LL;
    v9 = 30000;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)&lParam);
    v7 = g_hinst;
    v6 = (HWND)*((_QWORD *)this + 159);
    v5 = *((_DWORD *)this + 339);
    *((_QWORD *)this + 163) = 0LL;
    *((_QWORD *)this + 161) = SHFusionCreateWindowEx(0, L"ScrollBar", 0LL, 0x40000005u, 0, 0, 20, v5, v6, 0LL, v7, 0LL);
    v4 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 339),
           *((HWND *)this + 159),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 162) = v4;
    if ( v4 )
    {
      SetWindowSubclass(v4, (SUBCLASSPROC)CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
    }
  }
}
