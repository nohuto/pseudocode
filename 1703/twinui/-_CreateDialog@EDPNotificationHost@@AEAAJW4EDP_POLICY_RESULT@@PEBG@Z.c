/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803D6D84
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803D7320 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEBQEAVEDPNotificationHost@@@Z @ 0x1803D612C (--$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VEDPPo.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D6764 (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(
        EDPNotificationHost *this,
        unsigned int dialogType,
        const wchar_t *dialogText)
{
  char v5; // r12
  char v6; // r13
  unsigned int v7; // r8d
  HRESULT v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  HRESULT v11; // eax
  HRESULT v12; // eax
  DirectUI::Element *ptr; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v16; // rdi
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned int v20; // edx
  HRESULT v21; // eax
  unsigned int v22; // edx
  EDPPopupCommand *v23; // rdi
  EDPPopupCommand *v24; // rbx
  IPopupWindow *v25; // rcx
  HRESULT v26; // eax
  unsigned int v27; // edx
  HRESULT v28; // eax
  unsigned int v29; // edx
  DirectUI::DUIXmlParser *parser; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<DirectUI::Element> textElement; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<EDPPopupCommand> cancelCommand; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<EDPPopupCommand> consentCommand; // [rsp+48h] [rbp-38h] BYREF
  IPopupCommand *commands[2]; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resourceString; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int confirmResId; // [rsp+C8h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<DirectUI::Element> element; // [rsp+D8h] [rbp+58h] BYREF

  confirmResId = dialogType;
  if ( dialogType - 3 <= 1 )
  {
    v5 = 1;
    v6 = 1;
    v7 = 12401;
    if ( dialogType != 3 )
      v7 = 12403;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 12411;
  }
  memset(&resourceString, 0, sizeof(resourceString));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &resourceString,
         (HMODULE)&CLSID_OpenControlPanel,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = this->m_dialog.ptr_->put_Title(this->m_dialog.ptr_, resourceString._pszStringData);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 146;
      goto LABEL_13;
    }
    v8 = this->m_dialog.ptr_->SetUIAOptions(this->m_dialog.ptr_, resourceString._pszStringData, 0);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 147;
      goto LABEL_13;
    }
    parser = 0LL;
    v8 = DirectUI::DUIXmlParser::Create(&parser, 0LL, 0LL, 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 150;
      goto LABEL_13;
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResource(
            parser,
            0x308Fu,
            (HINSTANCE)&CLSID_OpenControlPanel,
            (HINSTANCE)&CLSID_OpenControlPanel);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Bu,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v11);
LABEL_70:
      DirectUI::DUIXmlParser::Destroy(parser);
      goto LABEL_71;
    }
    element.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&element);
    v12 = DirectUI::DUIXmlParser::CreateElement(parser, L"edpmain", 0LL, 0LL, 0LL, &element.ptr_);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Eu,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v12);
LABEL_69:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&element);
      goto LABEL_70;
    }
    textElement.ptr_ = 0LL;
    ptr = element.ptr_;
    v14 = StrToID(L"ModalElement");
    Descendent = DirectUI::Element::FindDescendent(ptr, v14);
    v16 = Descendent;
    if ( !Descendent )
    {
      v20 = 162;
      goto LABEL_66;
    }
    DirectUI::Element::AddRef(Descendent);
    cancelCommand.ptr_ = 0LL;
    textElement.ptr_ = v16;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease((Microsoft::WRL::ComPtr<DirectUI::Element> *)&cancelCommand);
    v17 = element.ptr_;
    v18 = StrToID(L"LearnMoreLink");
    v19 = DirectUI::Element::FindDescendent(v17, v18);
    if ( !v19 )
    {
      v20 = 166;
LABEL_66:
      v9 = -2147467259;
      goto LABEL_67;
    }
    v21 = DirectUI::Element::AddListener(v19, &this->CSafeElementListenerCB);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = 167;
LABEL_37:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v21);
LABEL_68:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&textElement);
      goto LABEL_69;
    }
    if ( dialogText && *dialogText )
    {
      v21 = DirectUI::Element::SetContentString(v16, dialogText);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 178;
        goto LABEL_37;
      }
      v21 = DirectUI::Element::SetAccValue(v16, dialogText);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 179;
        goto LABEL_37;
      }
    }
    else
    {
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &resourceString,
              (HMODULE)&CLSID_OpenControlPanel,
              v6 != 0 ? 12402 : 12412);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 172;
        goto LABEL_37;
      }
      v21 = DirectUI::Element::SetContentString(v16, resourceString._pszStringData);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 173;
        goto LABEL_37;
      }
      v21 = DirectUI::Element::SetAccValue(v16, resourceString._pszStringData);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 174;
        goto LABEL_37;
      }
    }
    v21 = this->m_dialog.ptr_->SetDUIContent(this->m_dialog.ptr_, element.ptr_);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = 182;
      goto LABEL_37;
    }
    if ( v5 )
      confirmResId = (confirmResId != 3) + 12423;
    else
      confirmResId = 12422;
    cancelCommand.ptr_ = (EDPPopupCommand *)this;
    Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&consentCommand,
      &confirmResId,
      (EDPNotificationHost *const *)&cancelCommand);
    v23 = consentCommand.ptr_;
    if ( !consentCommand.ptr_ )
    {
      v9 = -2147024882;
      v20 = 191;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v9);
      goto LABEL_68;
    }
    if ( v5 )
    {
      consentCommand.ptr_ = (EDPPopupCommand *)this;
      confirmResId = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(
        (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&cancelCommand,
        &confirmResId,
        (EDPNotificationHost *const *)&consentCommand);
      v24 = cancelCommand.ptr_;
      if ( !cancelCommand.ptr_ )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xC5u,
          "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          -2147024882);
        goto LABEL_53;
      }
      v25 = this->m_dialog.ptr_;
      commands[0] = cancelCommand.ptr_;
      commands[1] = v23;
      v26 = v25->SetPopupCommands(v25, 2u, commands);
      v9 = v26;
      if ( v26 < 0 )
      {
        v27 = 200;
LABEL_52:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v27,
          "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          v26);
LABEL_53:
        if ( v24 )
          v24->Release(v24);
        goto LABEL_57;
      }
      v26 = this->m_dialog.ptr_->put_DefaultCommandIndex(this->m_dialog.ptr_, 1u);
      v9 = v26;
      if ( v26 < 0 )
      {
        v27 = 203;
        goto LABEL_52;
      }
      v26 = this->m_dialog.ptr_->put_CancelCommandIndex(this->m_dialog.ptr_, 1u);
      v9 = v26;
      if ( v26 < 0 )
      {
        v27 = 204;
        goto LABEL_52;
      }
      v24->Release(v24);
      goto LABEL_56;
    }
    v28 = this->m_dialog.ptr_->SetPopupCommands(this->m_dialog.ptr_, 1u, (IPopupCommand **)&consentCommand);
    v9 = v28;
    if ( v28 >= 0 )
    {
      v28 = this->m_dialog.ptr_->put_DefaultCommandIndex(this->m_dialog.ptr_, 0);
      v9 = v28;
      if ( v28 >= 0 )
      {
        v28 = this->m_dialog.ptr_->put_CancelCommandIndex(this->m_dialog.ptr_, 0);
        v9 = v28;
        if ( v28 >= 0 )
        {
LABEL_56:
          v9 = 0;
LABEL_57:
          v23->Release(v23);
          goto LABEL_68;
        }
        v29 = 213;
      }
      else
      {
        v29 = 212;
      }
    }
    else
    {
      v29 = 209;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v29,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v28);
    goto LABEL_57;
  }
  v10 = 144;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    v8);
LABEL_71:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resourceString);
  return v9;
}
