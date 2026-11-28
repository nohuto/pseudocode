/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x18043983C
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x18043B5C0 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1804360B4 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1804390CC (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18044A478 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const wchar_t *imagePath,
        wchar_t *imageAltText)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  HRESULT v10; // eax
  Windows::Data::Xml::Dom::IXmlNode *v11; // rbx
  HRESULT v12; // eax
  Windows::Data::Xml::Dom::IXmlNamedNodeMap *v13; // rbx
  HRESULT appended; // eax
  unsigned int v15; // edx
  Windows::Data::Xml::Dom::IXmlNode *v16; // rbx
  __int64 v17; // rax
  Windows::Data::Xml::Dom::IXmlNode **v18; // r8
  HRESULT v19; // eax
  unsigned int v20; // edx
  Windows::Data::Xml::Dom::IXmlElement *v21; // rdi
  HSTRING__ *hstr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> imageNode; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> imageSrcAttribute; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNamedNodeMap> xmlNamedAttributes; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> xmlNodeList; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> element; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int imageCount; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 count; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v32; // [rsp+78h] [rbp-88h] BYREF
  wchar_t imageFilePath[260]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  wcscpy(imageFilePath, L"file:///");
  memset_0(&imageFilePath[9], 0, 0x1F6uLL);
  v6 = StringCchCatW(imageFilePath, 0x104uLL, imagePath);
  v7 = v6;
  if ( v6 >= 0 )
  {
    xmlNodeList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeList);
    v31.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"image", 6u, 5u);
    v8 = xmlContent->GetElementsByTagName(xmlContent, v31.hstr_, (Windows::Data::Xml::Dom::IXmlNodeList **)&xmlNodeList);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Eu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v8);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeList);
      return v7;
    }
    if ( xmlNodeList.ptr_->get_Length(xmlNodeList.ptr_, &imageCount) >= 0 && imageCount )
    {
      imageNode.ptr_ = 0LL;
      ptr = xmlNodeList.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageNode);
      v10 = ptr->Item(ptr, 0, &imageNode.ptr_);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x93u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v10);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageNode);
        goto LABEL_31;
      }
      xmlNamedAttributes.ptr_ = 0LL;
      v11 = imageNode.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNamedAttributes);
      v12 = v11->get_Attributes(v11, &xmlNamedAttributes.ptr_);
      v7 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x96u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v12);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNamedAttributes);
        goto LABEL_28;
      }
      imageSrcAttribute.ptr_ = 0LL;
      v13 = xmlNamedAttributes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageSrcAttribute);
      v31.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"src", 4u, 3u);
      appended = v13->GetNamedItem(v13, v31.hstr_, &imageSrcAttribute.ptr_);
      v7 = appended;
      if ( appended < 0 )
      {
        v15 = 153;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageSrcAttribute);
        goto LABEL_27;
      }
      v16 = imageSrcAttribute.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (wchar_t (*)[256])imageFilePath);
      appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(*(HSTRING__ **)(v17 + 24), v16, v18);
      v7 = appended;
      if ( appended < 0 )
      {
        v15 = 154;
        goto LABEL_15;
      }
      element.ptr_ = 0LL;
      v19 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &imageNode,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&element);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 157;
LABEL_25:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
        goto LABEL_26;
      }
      v21 = element.ptr_;
      v31.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"appLogoOverride", 0x10u, 0xFu);
      hstr = v31.hstr_;
      v32.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"placement", 0xAu, 9u);
      v19 = v21->SetAttribute(v21, v32.hstr_, hstr);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 158;
        goto LABEL_25;
      }
      if ( imageAltText )
      {
        if ( (int)StringCchLengthW(imageAltText, 0x7FFFFFFFuLL, &count) >= 0 )
        {
          if ( count )
          {
            v19 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(imageNode.ptr_, (wchar_t *)L"alt", imageAltText);
            v7 = v19;
            if ( v19 < 0 )
            {
              v20 = 163;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageSrcAttribute);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNamedAttributes);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageNode);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x8Au,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v6);
  return v7;
}
