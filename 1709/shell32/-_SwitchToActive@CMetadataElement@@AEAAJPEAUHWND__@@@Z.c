/*
 * XREFs of ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180394E7C
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180394C34 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x180394F80 (-_SwitchToInteractive@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180394C94 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804B9758 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToActive(DirectUI::Element **this, __int64 a2)
{
  int active; // edi
  DirectUI::Element *v5; // rcx
  int LayoutPos; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  _DWORD v10[4]; // [rsp+20h] [rbp-28h] BYREF

  active = 1;
  if ( !*((_BYTE *)this + 261) && !this[30] )
  {
    DUI_GetContentRect(this, a2, v10);
    v5 = this[31];
    LayoutPos = 0;
    if ( v5 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(this[31], -3);
    }
    active = CMetadataElement::_AddActiveControl((CMetadataElement *)this, a2);
    if ( active < 0 )
    {
      v8 = this[31];
      if ( v8 )
        DirectUI::Element::SetLayoutPos(v8, LayoutPos);
    }
    else
    {
      DirectUI::Element::SetWidth(this[30], v10[2] - v10[0]);
      DirectUI::Element::SetActive((DirectUI::Element *)this, 1);
      v7 = this[31];
      if ( v7 )
      {
        DirectUI::Element::Destroy(v7, 1);
        this[31] = 0LL;
      }
    }
  }
  return (unsigned int)active;
}
