/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802A6B40
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001054C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18001095C (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B8744 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18019A874 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1802AA854 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803CFCB8 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rsi
  __int64 v5; // r9
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::DUIXmlParser *v7; // rcx
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v12; // r15
  unsigned __int16 ID; // r14
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  DirectUI::Element *v16; // rcx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::DUIXmlParser *v19; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  int v22; // [rsp+58h] [rbp-18h]
  char v23; // [rsp+5Ch] [rbp-14h]

  if ( *((_DWORD *)a2 + 5)
    || (v19 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19)) )
  {
    if ( *((_DWORD *)a2 + 5) > 1u )
      goto LABEL_26;
    v19 = (DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) )
      goto LABEL_26;
    v8 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_26;
    v9 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v12 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v16 = this[32];
      if ( v16 )
      {
        if ( DirectUI::Element::GetLayoutPos(v16) != -3 )
        {
          v8 = this[32];
          if ( v8 )
            goto LABEL_23;
        }
      }
      v21 = 0LL;
      v21 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v19);
      v22 = 3;
      v23 = 1;
      v17 = StrToID(L"eltTileArea");
      v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v17);
      DirectUI::Element::FireEvent(v18, (struct DirectUI::Event *)v20, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v8 = Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 31));
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 31));
      this[32] = v12;
      if ( (int)DirectUI::Element::AddListener(v12, (struct DirectUI::IElementListener *)(this + 31)) < 0 )
        this[32] = 0LL;
LABEL_22:
      if ( !v8 )
        goto LABEL_26;
LABEL_23:
      if ( *((_BYTE *)a2 + 36) )
      {
        LOBYTE(v14) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v14, (bool)v8, v15);
      }
      goto LABEL_25;
    }
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_22;
  }
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
  if ( RefCountedParserForThread
    && (int)DUI_CreateParserFromResource(
              (HINSTANCE)&_ImageBase,
              dword_1805EB954,
              (enum DEVICE_SCALE_FACTOR)dword_1805EB948,
              v5,
              &v19) >= 0 )
  {
    v6 = *RefCountedParserForThread;
    v7 = v19;
    *RefCountedParserForThread = v19;
    if ( v6 )
    {
      DirectUI::DUIXmlParser::Destroy(v6);
      v7 = v19;
    }
    DirectUI::DUIXmlParser::UpdateSheets(v7, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_25:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_26:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
