/*
 * XREFs of ?NextControl@CEditElement@@UEAAJH@Z @ 0x18039DF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::NextControl(CEditElement *this, int a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-48h] BYREF
  char *v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-20h]
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0LL;
  v7 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v5);
  v6 = (char *)this - 312;
  v8 = a2 != 0 ? 11 : 9;
  v9 = 1;
  DirectUI::Element::FireEvent((CEditElement *)((char *)this - 312), (struct DirectUI::Event *)&v6, 1, 0);
  return 0LL;
}
