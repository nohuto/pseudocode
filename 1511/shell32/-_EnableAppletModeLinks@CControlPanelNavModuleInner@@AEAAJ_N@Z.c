/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180040B6C
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040E94 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  int v4; // edi
  DirectUI::Element *v5; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax

  v4 = -2147467259;
  if ( !*((_QWORD *)this + 39) )
  {
    v7 = StrToID(L"AppletTaskLinks");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(this, v7);
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 39);
  if ( v5 )
  {
    if ( a2 || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(v5, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 39), 255);
    }
    else
    {
      v4 = DirectUI::Element::SetLayoutPos(v5, -3);
    }
  }
  if ( !*((_QWORD *)this + 40) || !*((_QWORD *)this + 41) )
  {
    v8 = StrToID(L"AppletSeeAlsoSection");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    *((_QWORD *)this + 40) = Descendent;
    if ( Descendent )
    {
      v10 = StrToID(L"AppletSeeAlsoLinks");
      *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 40), v10);
    }
  }
  if ( v4 >= 0 && *((_QWORD *)this + 40) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 41))
      || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 40), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), -3);
    }
  }
  return (unsigned int)v4;
}
