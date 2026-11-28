/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18043F5C4
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18044075C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A92C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall SetToastActions(Windows::Data::Xml::Dom::IXmlDocument *pXmlContent)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // edx
  Windows::Data::Xml::Dom::IXmlElement *v10; // rdi
  HSTRING__ *hstr; // rbx
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::Data::Xml::Dom::IXmlElement *v13; // rdi
  __int64 v14; // rax
  HSTRING__ *v15; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v16; // rdi
  HSTRING__ *v17; // rbx
  HRESULT v18; // eax
  Windows::Data::Xml::Dom::IXmlNode *v19; // rbx
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *p_actionNode; // rcx
  Windows::Data::Xml::Dom::IXmlElement *v22; // rdi
  HSTRING__ *v23; // rbx
  Microsoft::WRL::Details::Dummy v24; // r8
  Windows::Data::Xml::Dom::IXmlElement *v25; // rdi
  __int64 v26; // rax
  HSTRING__ *v27; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v28; // rdi
  HSTRING__ *v29; // rbx
  HRESULT v30; // eax
  unsigned int v31; // edx
  Windows::Data::Xml::Dom::IXmlNode *v32; // rbx
  HRESULT v33; // eax
  unsigned int v34; // edx
  Windows::Data::Xml::Dom::IXmlElement *v35; // rdi
  HSTRING__ *v36; // rbx
  Microsoft::WRL::Details::Dummy v37; // r8
  Windows::Data::Xml::Dom::IXmlElement *v38; // rdi
  __int64 v39; // rax
  HSTRING__ *v40; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v41; // rdi
  HSTRING__ *v42; // rbx
  Windows::Data::Xml::Dom::IXmlNode *v43; // rbx
  Windows::Data::Xml::Dom::IXmlNode *v44; // rbx
  HRESULT v45; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionElement; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNodeChild; // [rsp+28h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionNode; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> actionsNode; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> actionsElement; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNode; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNodeChild; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v55; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v56; // [rsp+80h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  selector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v2 = pXmlContent->QueryInterface(pXmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ptr = selector.ptr_;
    toastNode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"/toast", 7u, 6u);
    v5 = ptr->SelectSingleNode(ptr, v56.hstr_, &toastNode.ptr_);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x69u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v5);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
      goto LABEL_58;
    }
    actionsElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"actions", 8u, 7u);
    v6 = pXmlContent->CreateElement(pXmlContent, v56.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionsElement);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6Cu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsElement);
      goto LABEL_57;
    }
    actionsNode.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
           (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionsElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionsNode);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6Fu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v7);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionsNode);
      goto LABEL_56;
    }
    actionElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"action", 7u, 6u);
    v8 = pXmlContent->CreateElement(pXmlContent, v56.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionElement);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 116;
LABEL_42:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v8);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
      goto LABEL_55;
    }
    v10 = actionElement.ptr_;
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"background", 0xBu, 0xAu);
    hstr = v56.hstr_;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"activationType", 0xFu, 0xEu);
    v8 = v10->SetAttribute(v10, v55.hstr_, hstr);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 117;
      goto LABEL_42;
    }
    v13 = actionElement.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v56,
      (const wchar_t **)&c_szActivationArgBubble_0,
      v12);
    v15 = *(HSTRING__ **)(v14 + 24);
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"arguments", 0xAu, 9u);
    v8 = v13->SetAttribute(v13, v55.hstr_, v15);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 118;
      goto LABEL_42;
    }
    v16 = actionElement.ptr_;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, pszStatus, 1u, 0);
    v17 = v55.hstr_;
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"content", 8u, 7u);
    v8 = v16->SetAttribute(v16, v56.hstr_, v17);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 119;
      goto LABEL_42;
    }
    actionNode.ptr_ = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionElement,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionNode);
    v3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Au,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v18);
LABEL_21:
      p_actionNode = &actionNode;
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_actionNode);
      goto LABEL_51;
    }
    v19 = actionsNode.ptr_;
    actionNodeChild.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    v20 = v19->AppendChild(v19, actionNode.ptr_, &actionNodeChild.ptr_);
    v3 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Du,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    actionElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"action", 7u, 6u);
    v8 = pXmlContent->CreateElement(pXmlContent, v55.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionElement);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 131;
      goto LABEL_42;
    }
    v22 = actionElement.ptr_;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"background", 0xBu, 0xAu);
    v23 = v55.hstr_;
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"activationType", 0xFu, 0xEu);
    v8 = v22->SetAttribute(v22, v56.hstr_, v23);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 132;
      goto LABEL_42;
    }
    v25 = actionElement.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, (const wchar_t **)&c_szActivationArgButton1, v24);
    v27 = *(HSTRING__ **)(v26 + 24);
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"arguments", 0xAu, 9u);
    v8 = v25->SetAttribute(v25, v55.hstr_, v27);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 133;
      goto LABEL_42;
    }
    v28 = actionElement.ptr_;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, pszStatus, 1u, 0);
    v29 = v55.hstr_;
    v56.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"content", 8u, 7u);
    v8 = v28->SetAttribute(v28, v56.hstr_, v29);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 134;
      goto LABEL_42;
    }
    actionNodeChild.ptr_ = 0LL;
    v30 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionElement,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionNodeChild);
    v3 = v30;
    if ( v30 < 0 )
    {
      v31 = 137;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v31,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v30);
LABEL_49:
      p_actionNode = &actionNodeChild;
      goto LABEL_50;
    }
    v32 = actionsNode.ptr_;
    actionNode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
    v33 = v32->AppendChild(v32, actionNodeChild.ptr_, &actionNode.ptr_);
    v3 = v33;
    if ( v33 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
      actionElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"action", 7u, 6u);
      v8 = pXmlContent->CreateElement(pXmlContent, v55.hstr_, (Windows::Data::Xml::Dom::IXmlElement **)&actionElement);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 146;
        goto LABEL_42;
      }
      v35 = actionElement.ptr_;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"background", 0xBu, 0xAu);
      v36 = v55.hstr_;
      v56.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"activationType", 0xFu, 0xEu);
      v8 = v35->SetAttribute(v35, v56.hstr_, v36);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 147;
        goto LABEL_42;
      }
      v38 = actionElement.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v56,
        (const wchar_t **)&c_szActivationArgButton2,
        v37);
      v40 = *(HSTRING__ **)(v39 + 24);
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"arguments", 0xAu, 9u);
      v8 = v38->SetAttribute(v38, v55.hstr_, v40);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 148;
        goto LABEL_42;
      }
      v41 = actionElement.ptr_;
      v55.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, pszStatus, 1u, 0);
      v42 = v55.hstr_;
      v56.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"content", 8u, 7u);
      v8 = v41->SetAttribute(v41, v56.hstr_, v42);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 149;
        goto LABEL_42;
      }
      actionNodeChild.ptr_ = 0LL;
      v30 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *)&actionElement,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&actionNodeChild);
      v3 = v30;
      if ( v30 < 0 )
      {
        v31 = 152;
        goto LABEL_45;
      }
      v43 = actionsNode.ptr_;
      actionNode.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
      v33 = v43->AppendChild(v43, actionNodeChild.ptr_, &actionNode.ptr_);
      v3 = v33;
      if ( v33 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNodeChild);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionElement);
        v44 = toastNode.ptr_;
        toastNodeChild.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
        v45 = v44->AppendChild(v44, actionsNode.ptr_, &toastNodeChild.ptr_);
        v3 = v45;
        if ( v45 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x9Fu,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNodeChild);
        goto LABEL_55;
      }
      v34 = 155;
    }
    else
    {
      v34 = 140;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v34,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionNode);
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x66u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v3;
}
