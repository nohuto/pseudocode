/*
 * XREFs of ?OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetButtonResponse@InterruptResponseButton3d@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x18035D4F8 (-GetButtonResponse@InterruptResponseButton3d@@QEAA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 */

void __fastcall InterruptResponseButton3d::OnEvent(InterruptResponseButton3d *this, struct DirectUI::Event *a2)
{
  __int64 (*v4)(void); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[4]; // [rsp+28h] [rbp-40h] BYREF
  int ButtonResponse; // [rsp+48h] [rbp-20h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v4 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4) )
    {
      v5[0] = *(_QWORD *)a2;
      v5[1] = InterruptButton::InterruptClick;
      ButtonResponse = InterruptResponseButton3d::GetButtonResponse(this);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v5, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
