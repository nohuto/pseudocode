/*
 * XREFs of ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180440200
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18044075C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall SetToastTemplateToToastGeneric(Windows::Data::Xml::Dom::IXmlDocument *pXmlContent)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Data::Xml::Dom::IXmlElement *v9; // rdi
  HSTRING__ *hstr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spBindingNodes; // [rsp+20h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spBindingNode; // [rsp+28h] [rbp-11h] BYREF
  unsigned int nNodes; // [rsp+30h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spBindingElement; // [rsp+38h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+60h] [rbp+27h] BYREF
  void *retaddr; // [rsp+98h] [rbp+5Fh]

  spBindingNodes.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindingNodes);
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, L"binding", 8u, 7u);
  v2 = pXmlContent->GetElementsByTagName(
         pXmlContent,
         v16.hstr_,
         (Windows::Data::Xml::Dom::IXmlNodeList **)&spBindingNodes);
  v3 = v2;
  if ( v2 >= 0 )
  {
    nNodes = 0;
    v2 = spBindingNodes.ptr_->get_Length(spBindingNodes.ptr_, &nNodes);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 82;
      goto LABEL_5;
    }
    spBindingNode.ptr_ = 0LL;
    ptr = spBindingNodes.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindingNode);
    v6 = ptr->Item(ptr, 0, &spBindingNode.ptr_);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x56u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindingNode);
      goto LABEL_16;
    }
    spBindingElement.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
           &spBindingNode,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spBindingElement);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v9 = spBindingElement.ptr_;
      v16.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, L"ToastGeneric", 0xDu, 0xCu);
      hstr = v16.hstr_;
      v17.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"template", 9u, 8u);
      v7 = v9->SetAttribute(v9, v17.hstr_, hstr);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v3 = 0;
        goto LABEL_14;
      }
      v8 = 90;
    }
    else
    {
      v8 = 89;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v7);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindingElement);
    goto LABEL_15;
  }
  v4 = 79;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindingNodes);
  return v3;
}
