/*
 * XREFs of ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x180401B70
 * Callers:
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x180403768 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18040407C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033A644 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CreateAndAppendTextNode(
        HSTRING__ *hString,
        Windows::Data::Xml::Dom::IXmlNode *pXmlParentNode,
        Windows::Data::Xml::Dom::IXmlNode **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Windows::Data::Xml::Dom::IXmlDocument *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spTextNode; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDocument; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> spXmlText; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAppendChildNode; // [rsp+68h] [rbp+38h] BYREF

  spXmlText.ptr_ = (Windows::Data::Xml::Dom::IXmlText *)a3;
  spXmlDocument.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocument);
  v5 = pXmlParentNode->get_OwnerDocument(pXmlParentNode, (Windows::Data::Xml::Dom::IXmlDocument **)&spXmlDocument);
  v6 = v5;
  if ( v5 >= 0 )
  {
    spXmlText.ptr_ = 0LL;
    ptr = spXmlDocument.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlText);
    v8 = ptr->CreateTextNode(ptr, hString, &spXmlText.ptr_);
    v6 = v8;
    if ( v8 >= 0 )
    {
      spTextNode.ptr_ = 0LL;
      v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
             &spXmlText,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spTextNode);
      v6 = v9;
      if ( v9 >= 0 )
      {
        spAppendChildNode.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppendChildNode);
        v10 = pXmlParentNode->AppendChild(
                pXmlParentNode,
                spTextNode.ptr_,
                (Windows::Data::Xml::Dom::IXmlNode **)&spAppendChildNode);
        v6 = v10;
        if ( v10 >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x41u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppendChildNode);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3Eu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextNode);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Bu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlText);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x38u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocument);
  return v6;
}
