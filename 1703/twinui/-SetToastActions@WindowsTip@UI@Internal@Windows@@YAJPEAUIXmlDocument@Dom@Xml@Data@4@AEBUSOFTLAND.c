/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1@Z @ 0x180439380
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x18043B5C0 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A92C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18043C9E0 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  HSTRING__ *v14; // rcx
  HSTRING__ *Uri; // rax
  HSTRING__ **v16; // rsi
  HRESULT v17; // eax
  Windows::Data::Xml::Dom::IXmlElement *v18; // rdi
  HSTRING__ *hstr; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v20; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v21; // rdi
  HSTRING__ *v22; // rbx
  HRESULT v23; // eax
  Windows::Data::Xml::Dom::IXmlNode *v24; // rbx
  HRESULT v25; // eax
  Windows::Data::Xml::Dom::IXmlNode *v26; // rbx
  HRESULT v27; // eax
  unsigned int v28; // edx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionElement; // [rsp+20h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNodeChild; // [rsp+28h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNode; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionsNode; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionsElement; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNode; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNodeChild; // [rsp+58h] [rbp-41h] BYREF
  HSTRING__ *escapedAction; // [rsp+60h] [rbp-39h] BYREF
  HSTRING__ *actionList[3]; // [rsp+68h] [rbp-31h] BYREF
  HSTRING__ *v40; // [rsp+80h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v41; // [rsp+88h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v42; // [rsp+A8h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  selector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v6 = xmlContent->QueryInterface(xmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x65u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v6);
    goto LABEL_34;
  }
  ptr = selector.ptr_;
  toastNode.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)actionList,
    L"/toast",
    7u,
    6u);
  v9 = ptr->SelectSingleNode(ptr, v40, &toastNode.ptr_);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x68u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v9);
    goto LABEL_33;
  }
  actionsElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)actionList,
    L"actions",
    8u,
    7u);
  v10 = xmlContent->CreateElement(xmlContent, v40, (Windows::Data::Xml::Dom::IXmlElement **)&actionsElement);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Bu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v10);
    goto LABEL_32;
  }
  actionsNode.ptr_ = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
          (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionsElement,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionsNode);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Eu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v11);
    goto LABEL_31;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v41,
    (const wchar_t **)&Windows::Internal::UI::WindowsTip::c_taskbarUIAutomationVisualBindingString._cchStringDataCapacity,
    v12);
  v14 = *(HSTRING__ **)(v13 + 24);
  actionList[1] = button1->Uri;
  Uri = button2->Uri;
  v16 = actionList;
  actionList[2] = Uri;
  actionList[0] = v14;
  do
  {
    actionElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    v42.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"action", 7u, 6u);
    v17 = xmlContent->CreateElement(xmlContent, v42.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionElement);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 117;
      goto LABEL_29;
    }
    v18 = actionElement.ptr_;
    v42.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"background", 0xBu, 0xAu);
    hstr = v42.hstr_;
    v41.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"activationType", 0xFu, 0xEu);
    v17 = v18->SetAttribute(v18, v41.hstr_, hstr);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 118;
      goto LABEL_29;
    }
    v17 = UriEscapeString(*v16, &escapedAction);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 120;
      goto LABEL_29;
    }
    v20 = actionElement.ptr_;
    v41.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"arguments", 0xAu, 9u);
    v17 = v20->SetAttribute(v20, v41.hstr_, escapedAction);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 121;
      goto LABEL_29;
    }
    v21 = actionElement.ptr_;
    v41.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, pszStatus, 1u, 0);
    v22 = v41.hstr_;
    v42.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"content", 8u, 7u);
    v17 = v21->SetAttribute(v21, v42.hstr_, v22);
    v7 = v17;
    if ( v17 < 0 )
    {
      v28 = 122;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v28,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v17);
      goto LABEL_30;
    }
    actionNode.ptr_ = 0LL;
    v23 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionElement,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionNode);
    v7 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Du,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v23);
      goto LABEL_23;
    }
    v24 = actionsNode.ptr_;
    actionNodeChild.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    v25 = v24->AppendChild(v24, actionNode.ptr_, &actionNodeChild.ptr_);
    v7 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x80u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    ++v16;
  }
  while ( v16 != &v40 );
  v26 = toastNode.ptr_;
  toastNodeChild.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
  v27 = v26->AppendChild(v26, actionsNode.ptr_, &toastNodeChild.ptr_);
  v7 = v27;
  if ( v27 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x84u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsNode);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v7;
}
