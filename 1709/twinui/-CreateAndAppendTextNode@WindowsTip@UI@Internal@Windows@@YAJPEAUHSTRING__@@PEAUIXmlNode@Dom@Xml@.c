/*
 * XREFs of ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803F8D28
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FD1C8 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A644 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
        HSTRING__ *text,
        Windows::Data::Xml::Dom::IXmlNode *xmlParentNode,
        Windows::Data::Xml::Dom::IXmlNode **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Windows::Data::Xml::Dom::IXmlDocument *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> textNode; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> xmlText; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> appendChildNode; // [rsp+68h] [rbp+38h] BYREF

  xmlText.ptr_ = (Windows::Data::Xml::Dom::IXmlText *)a3;
  xmlDocument.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocument);
  v5 = xmlParentNode->get_OwnerDocument(xmlParentNode, (Windows::Data::Xml::Dom::IXmlDocument **)&xmlDocument);
  v6 = v5;
  if ( v5 >= 0 )
  {
    xmlText.ptr_ = 0LL;
    ptr = xmlDocument.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlText);
    v8 = ptr->CreateTextNode(ptr, text, &xmlText.ptr_);
    v6 = v8;
    if ( v8 >= 0 )
    {
      textNode.ptr_ = 0LL;
      v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
             &xmlText,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&textNode);
      v6 = v9;
      if ( v9 >= 0 )
      {
        appendChildNode.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appendChildNode);
        v10 = xmlParentNode->AppendChild(
                xmlParentNode,
                textNode.ptr_,
                (Windows::Data::Xml::Dom::IXmlNode **)&appendChildNode);
        v6 = v10;
        if ( v10 >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x4Bu,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appendChildNode);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x48u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&textNode);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x45u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlText);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x42u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocument);
  return v6;
}
