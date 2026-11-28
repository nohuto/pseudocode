/*
 * XREFs of ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18046F350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x180470388 (-_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CheckboxElement::OnInput(CheckboxElement *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *SimulatedFocusElement; // rax
  __int64 v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-58h] BYREF
  CheckboxElement *v7; // [rsp+28h] [rbp-50h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  int v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+54h] [rbp-24h]

  if ( *((_DWORD *)a2 + 3) || *(CheckboxElement **)a2 != this )
  {
LABEL_10:
    if ( !*((_BYTE *)a2 + 8) )
      DirectUI::Button::OnInput(this, a2);
    return;
  }
  SimulatedFocusElement = CheckboxElement::_GetSimulatedFocusElement(this);
  if ( SimulatedFocusElement )
    (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InputEvent *))(*(_QWORD *)SimulatedFocusElement
                                                                                      + 72LL))(
      SimulatedFocusElement,
      a2);
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
    {
      v8 = 0LL;
      v5 = *(_QWORD *)DirectUI::Button::Click(v6);
      v10 = 0;
      v8 = v5;
      v7 = this;
      v9 = 1;
      v11 = -1;
      v12 = -1;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)&v7, 1, 0);
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_10;
  }
}
