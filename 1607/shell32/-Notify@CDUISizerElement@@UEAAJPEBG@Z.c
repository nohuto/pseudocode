/*
 * XREFs of ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180114B20
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180114030 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x1801149D4 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114A68 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180114EB8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 */

__int64 __fastcall CDUISizerElement::Notify(CDUISizerElement *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rdi
  int v6; // esi
  int v7; // edx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v4 = (CDUISizerElement *)((char *)this - 216);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 216)) )
    {
      if ( StrCmpICW(a2, (LPCWSTR)this + 316) && StrCmpICW(a2, (LPCWSTR)this + 1096) )
      {
        if ( !StrCmpICW(a2, (LPCWSTR)this + 576) && CDUISizerElement::_ReadVisibleFromPropBag(v4, &v9) >= 0 )
        {
          if ( !*((_DWORD *)this + 14) )
            *((_DWORD *)this + 15) = 1;
          DisableAnimations();
          DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 10), v9 != 0);
          v6 = -3;
          if ( v9 )
            v7 = *((_DWORD *)this + 7);
          else
            v7 = -3;
          DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 10), v7);
          if ( v9 )
            v6 = *((_DWORD *)this + 6);
          DirectUI::Element::SetLayoutPos(v4, v6);
          EnableAnimations(v8);
          CDUISizerElement::_Render(v4);
          CDUISizerElement::SaveToStream(v4);
        }
      }
      else
      {
        if ( !*((_DWORD *)this + 14) )
          *((_DWORD *)this + 15) = 1;
        CDUISizerElement::_Render(v4);
      }
    }
  }
  return 0LL;
}
