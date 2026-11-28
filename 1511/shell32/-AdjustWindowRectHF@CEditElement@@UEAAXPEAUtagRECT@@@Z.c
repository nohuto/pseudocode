/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z @ 0x18040EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CEditElement::AdjustWindowRectHF(HWND *this, struct tagRECT *a2)
{
  HWND Parent; // rax
  bool KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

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
