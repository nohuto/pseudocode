/*
 * XREFs of ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D7D10
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803D9054 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 */

void __fastcall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==((_QWORD *)a2 + 1, &v6)) )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    ViewControl::_DoAction(this, *(_QWORD *)a2 == (_QWORD)Descendent);
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v6) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
