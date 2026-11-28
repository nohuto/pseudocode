/*
 * XREFs of ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18032C2C0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800DD8E0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x180329780 (-IsVarTypeInteger@@YAHG@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x18032AF14 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18046872C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

HWND __fastcall CTextPropertyControl::v_CreateActiveWindow(
        CTextPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  int v5; // ebx
  DWORD v6; // ecx
  HFONT v7; // rdx
  HWND v8; // rsi
  HFONT Font; // rax
  LONG WindowLongW; // eax
  HWND Window; // [rsp+60h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int16 v14; // [rsp+70h] [rbp-28h] BYREF

  v5 = *((_DWORD *)this + 90) != 0 ? 0x200F84 : 0;
  v6 = GetWindowLongW(hWnd, -20) & 0x2000;
  if ( (*((_BYTE *)this + 144) & 4) != 0 )
    v6 |= 0x200u;
  Window = SHFusionCreateWindowEx(
             v6,
             L"EDIT",
             0LL,
             v5 + 1140850880,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 14),
             (HMENU)0x100,
             g_hinst,
             this);
  v8 = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v7);
    SendMessageW(Window, 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(Window, 0xD3u, 3uLL, 0LL);
    CTextPropertyControl::_SetEditText(this, Window);
    if ( (*((_BYTE *)this + 144) & 8) != 0
      && (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11), &lParam) >= 0 )
    {
      SendMessageW(Window, 0x1501u, 0LL, lParam);
      CoTaskMemFree((LPVOID)lParam);
    }
    ShowWindow(Window, 5);
    if ( !SetWindowSubclass(Window, (SUBCLASSPROC)CTextPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      SafeDestroyWindow(&Window);
      v8 = Window;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 11) + 40LL))(
           *((_QWORD *)this + 11),
           &v14) >= 0
      && IsVarTypeInteger(v14) )
    {
      WindowLongW = GetWindowLongW(v8, -16);
      SetWindowLongW(v8, -16, WindowLongW | 0x2000);
    }
  }
  return v8;
}
