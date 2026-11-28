/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D7DD0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DA410 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbp
  struct DirectUI::Element *v7; // rdx
  DirectUI::Button *v8; // rdi
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v5 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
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
      TemplateEventDescriptor(v4, &ViewControl_UserSplitButtonClick_Start);
    *((_DWORD *)this + 64) = 1;
    v7 = *(struct DirectUI::Element **)a2;
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
    goto LABEL_31;
  if ( *((_WORD *)a2 + 16) == 32 || *((_WORD *)a2 + 16) == 13 )
  {
    v9 = StrToID(L"ActionButton");
    v8 = DirectUI::Element::FindDescendent(this, v9);
  }
  else
  {
    if ( *((_WORD *)a2 + 16) != 40 )
      goto LABEL_31;
    v8 = Descendent;
  }
  if ( v8 )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      *((_QWORD *)this + 31) = v8;
      DirectUI::Button::SetPressed(v8, 1);
LABEL_30:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_31;
    }
    if ( *((_DWORD *)a2 + 5) != 1 || v8 != *((DirectUI::Button **)this + 31) )
      goto LABEL_31;
    if ( v8 != Descendent )
    {
      DirectUI::Button::SetPressed(v8, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v8 + 296LL))(v8);
      goto LABEL_30;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v4, &ViewControl_UserSplitButtonClick_Start);
    *((_DWORD *)this + 64) = 1;
    v10 = StrToID(L"SplitMenuButton");
    v7 = DirectUI::Element::FindDescendent(this, v10);
LABEL_28:
    ViewControl::_ShowViewSlider(this, v7);
    goto LABEL_30;
  }
LABEL_31:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
