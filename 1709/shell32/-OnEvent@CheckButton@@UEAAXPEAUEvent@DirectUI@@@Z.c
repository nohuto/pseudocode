/*
 * XREFs of ?OnEvent@CheckButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E2710
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019F6C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CheckButton::OnEvent(CheckButton *this, struct DirectUI::Event *a2)
{
  bool Selected; // al
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, &v5) && !*((_DWORD *)a2 + 5) )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Element::SetSelected(this, !Selected);
  }
  DirectUI::Element::OnEvent(this, a2);
}
