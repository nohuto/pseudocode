/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z @ 0x18039DC00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEditElement::AdjustWindowRectHF(HWND *this, struct tagRECT *a2)
{
  HWND Parent; // rax
  bool KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  Parent = GetParent(this[26]);
  GetClientRect(Parent, &Rect);
  KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)this);
  (*(void (__fastcall **)(HWND, HWND, struct tagRECT *, tagRECT *, int))(*(_QWORD *)this[46] + 80LL))(
    this[46],
    this[26],
    a2,
    &Rect,
    KeyWithin ? 4 : 2);
}
