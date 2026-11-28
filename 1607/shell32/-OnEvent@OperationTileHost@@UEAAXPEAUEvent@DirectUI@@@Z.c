/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180160420
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180051C04 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180166C7C (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180166CC8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x180347B40 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rbx
  __int64 v5; // r9
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::DUIXmlParser *v7; // rcx
  struct DirectUI::Element *v8; // r14
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v12; // r15
  unsigned __int16 ID; // r12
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
      goto LABEL_4;
    v19 = (DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) )
      goto LABEL_4;
    v8 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_4;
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
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 31);
      CSafeElementPtr<DirectUI::Element>::Assign(this + 31, v12);
      goto LABEL_22;
    }
    *((_BYTE *)a2 + 16) = 1;
LABEL_22:
    if ( !v8 )
      goto LABEL_4;
LABEL_23:
    if ( *((_BYTE *)a2 + 36) )
    {
      LOBYTE(v14) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v14, v8, v15);
    }
    goto LABEL_25;
  }
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
  if ( RefCountedParserForThread
    && (int)DUI_CreateParserFromResource(
              (HINSTANCE)&_ImageBase,
              dword_1806BA1E4,
              (enum DEVICE_SCALE_FACTOR)dword_1806BA1D8,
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
LABEL_4:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
