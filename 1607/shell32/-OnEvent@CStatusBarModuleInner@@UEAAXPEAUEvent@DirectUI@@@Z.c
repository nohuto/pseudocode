/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18011B080
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180051C04 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x180123738 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x18042E8D4 (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18042EED0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18042EF9C (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18042F4C8 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  DirectUI::Element *v9; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v11; // bx
  __int64 v12; // rax
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rbx
  __int64 v14; // r9
  DirectUI::DUIXmlParser *v15; // rax
  DirectUI::DUIXmlParser *v16; // rcx
  DirectUI::DUIXmlParser *v17; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(this, v5, *((unsigned int *)a2 + 8), *((_QWORD *)a2 + 5));
    }
    else
    {
      v17 = (DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( operator==(v4, (__int64 (__fastcall **)(char *))&v17) && !*((_BYTE *)this + 321) )
      {
        v6 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v6 && (v7 = DirectUI::Element::GetID(v6), v7 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(this, FVM_DETAILS, 16);
          v8 = 8276LL;
        }
        else
        {
          v9 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
          if ( !v9 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v9);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_3;
          CStatusBarModuleInner::_SetViewMode(this, FVM_THUMBNAIL, 96);
          v8 = 8277LL;
        }
      }
      else
      {
        v17 = (DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !operator==(v4, (__int64 (__fastcall **)(char *))&v17) )
          goto LABEL_3;
        v11 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v11 != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_3;
        v12 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v12 + 200));
        v8 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v8, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v17 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
    {
      RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
      if ( RefCountedParserForThread )
      {
        if ( (int)DUI_CreateParserFromResource(
                    (HINSTANCE)&_ImageBase,
                    dword_1806BA104,
                    (enum DEVICE_SCALE_FACTOR)dword_1806BA0F8,
                    v14,
                    &v17) >= 0 )
        {
          v15 = *RefCountedParserForThread;
          v16 = v17;
          *RefCountedParserForThread = v17;
          if ( v15 )
          {
            DirectUI::DUIXmlParser::Destroy(v15);
            v16 = v17;
          }
          DirectUI::DUIXmlParser::UpdateSheets(v16, this);
          *((_BYTE *)a2 + 16) = 1;
        }
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
