/*
 * XREFs of ?OnUnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18013F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::OnUnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted(this, a2);
  if ( *((_QWORD *)this + 26) )
  {
    SetRectEmpty((LPRECT)((char *)this + 232));
    SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, 0, 0, 0x16u);
    SetRectEmpty((LPRECT)((char *)this + 248));
    ShowWindow(*((HWND *)this + 26), 0);
    SetParent(*((HWND *)this + 26), 0LL);
  }
}
