/*
 * XREFs of ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18040DC1C
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18012BD20 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x18040DDC4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CHWNDView::Navigate(CHWNDView *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  HWND v4; // rcx
  struct DirectUI::Element *AppropriateElement; // rax
  SHORT KeyState; // ax
  int v8; // ecx
  DirectUI::Element *v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+54h] [rbp-14h]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 24);
  if ( v4 == a2->hwnd || IsChild(v4, a2->hwnd) )
  {
    *((_DWORD *)this + 62) = 0;
    AppropriateElement = CHWNDView::_FindAppropriateElement(this, this, a2->hwnd);
    if ( !AppropriateElement )
      AppropriateElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v12 = (__int64)AppropriateElement;
    if ( !AppropriateElement )
      DUI_WalkIUnknownElements(
        this,
        (void (__fastcall *)(struct IUnknown *, IUnknown *))CHWNDView::s_FindInputObjectWithFocus,
        (IUnknown *)&v12);
    v14 = 0LL;
    v14 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v11);
    KeyState = GetKeyState(16);
    v8 = 9;
    v16 = 1;
    v13 = 0LL;
    if ( KeyState >= 0 )
      v8 = 11;
    v15 = v8;
    v9 = (DirectUI::Element *)v12;
    if ( !v12 )
      v9 = this;
    DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)&v13, 1, 0);
  }
  LOBYTE(v3) = *((_DWORD *)this + 62) == 0;
  return v3;
}
