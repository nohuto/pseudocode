/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803C7180
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803C98E4 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  struct DirectUI::Element *v6; // rdx
  DirectUI::Button *v7; // rsi
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*((_DWORD *)a2 + 4)
    && *((_DWORD *)a2 + 5) == 1
    && *((_DWORD *)a2 + 3) == 1
    && *(struct DirectUI::Element **)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 40) != 1 )
      goto LABEL_31;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserSplitButtonClick_Start);
    *((_DWORD *)this + 64) = 1;
    v6 = *(struct DirectUI::Element **)a2;
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
    goto LABEL_31;
  if ( *((_WORD *)a2 + 16) == 32 || *((_WORD *)a2 + 16) == 13 )
  {
    v8 = StrToID(L"ActionButton");
    v7 = DirectUI::Element::FindDescendent(this, v8);
  }
  else
  {
    if ( *((_WORD *)a2 + 16) != 40 )
      goto LABEL_31;
    v7 = Descendent;
  }
  if ( v7 )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      *((_QWORD *)this + 31) = v7;
      DirectUI::Button::SetPressed(v7, 1);
LABEL_30:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_31;
    }
    if ( *((_DWORD *)a2 + 5) != 1 || v7 != *((DirectUI::Button **)this + 31) )
      goto LABEL_31;
    if ( v7 != Descendent )
    {
      DirectUI::Button::SetPressed(v7, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v7 + 296LL))(v7);
      goto LABEL_30;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserSplitButtonClick_Start);
    *((_DWORD *)this + 64) = 1;
    v9 = StrToID(L"SplitMenuButton");
    v6 = DirectUI::Element::FindDescendent(this, v9);
LABEL_28:
    ViewControl::_ShowViewSlider(this, v6);
    goto LABEL_30;
  }
LABEL_31:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
