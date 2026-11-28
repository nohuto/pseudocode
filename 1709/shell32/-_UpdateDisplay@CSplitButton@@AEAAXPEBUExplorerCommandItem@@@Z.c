/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800DFF98
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E0130 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800DF428 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800DFF08 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, struct _GUID *a2)
{
  unsigned int v4; // r11d
  BOOL v5; // edi
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v10; // rbp
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbp
  unsigned __int16 v16[40]; // [rsp+20h] [rbp-78h] BYREF

  DirectUI::Element::SetEnabled(this, (a2[1].Data2 & 1) == 0);
  v5 = 0;
  if ( (unsigned int)IsRightSideCommand(a2) )
    goto LABEL_20;
  v6 = *(_QWORD *)&a2->Data1 - UICID_DefaultVerb;
  if ( *(_QWORD *)&a2->Data1 == (_QWORD)UICID_DefaultVerb )
    v6 = *(_QWORD *)a2->Data4 - *((_QWORD *)&UICID_DefaultVerb + 1);
  if ( !v6 )
LABEL_20:
    v4 = *(_DWORD *)a2[2].Data4;
  CSplitButton::UpdateIcon(this, v4);
  if ( (int)SHStringFromGUIDW(a2, v16, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v16);
  v7 = *(const unsigned __int16 **)a2[1].Data4;
  if ( v7 )
  {
    DirectUI::Element::SetAccName(this, v7);
    if ( (a2[1].Data1 & 4) == 0 )
    {
      v8 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)a2[1].Data4);
    }
  }
  v10 = *(const unsigned __int16 **)&a2[2].Data1;
  if ( v10 )
  {
    v11 = StrToID(L"ActionButton");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetAccDesc(v12, v10);
    DirectUI::Element::SetAccDesc(this, *(const unsigned __int16 **)&a2[2].Data1);
  }
  if ( !*((_DWORD *)this + 56) )
  {
    v13 = StrToID(L"MenuButtonGlyph");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    v15 = v14;
    if ( v14 )
    {
      if ( (a2[1].Data1 & 1) != 0 || SLOBYTE(a2[1].Data1) < 0 )
        v5 = 1;
      *((_DWORD *)this + 57) = v5;
      DirectUI::Element::SetVisible(v14, v5);
      DirectUI::Element::SetLayoutPos(v15, *((_DWORD *)this + 57) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
