/*
 * XREFs of ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043FE48
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18044075C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x180367F48 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x180367FD0 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x18043E24C (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043F354 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall SetToastImageSrc(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlContent,
        const wchar_t *pszImagePath,
        const wchar_t *pszImageAltText)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HSTRING__ **v8; // rax
  HRESULT v9; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  HRESULT v11; // eax
  Windows::Data::Xml::Dom::IXmlNode *v12; // rbx
  HRESULT v13; // eax
  Windows::Data::Xml::Dom::IXmlNamedNodeMap *v14; // rbx
  const wchar_t (*v15)[4]; // rdx
  HSTRING__ **v16; // rax
  HRESULT appended; // eax
  unsigned int v18; // edx
  Windows::Data::Xml::Dom::IXmlNode *v19; // rbx
  Windows::Data::Xml::Dom::IXmlNode **v20; // r8
  HRESULT v21; // eax
  unsigned int v22; // edx
  Windows::Data::Xml::Dom::IXmlElement *v23; // rdi
  HSTRING__ *hstr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spImageNode; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spImageSrcAttribute; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNamedNodeMap> spXmlNamedAttributes; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spXmlNodeList; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spElement; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int uiImageCount; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 cch; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::StringReference v33; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+78h] [rbp-88h] BYREF
  wchar_t szImageFilePath[264]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  wcscpy(szImageFilePath, L"file:///");
  memset_0(&szImageFilePath[9], 0, 0x1F6uLL);
  v6 = StringCchCatW(szImageFilePath, 0x104uLL, pszImagePath);
  v7 = v6;
  if ( v6 >= 0 )
  {
    spXmlNodeList.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeList);
    Windows::Internal::StringReference::StringReference(&v33, (const wchar_t (*)[6])L"image");
    v9 = pXmlContent->GetElementsByTagName(pXmlContent, *v8, (Windows::Data::Xml::Dom::IXmlNodeList **)&spXmlNodeList);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA9u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v9);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeList);
      return v7;
    }
    if ( spXmlNodeList.ptr_->get_Length(spXmlNodeList.ptr_, &uiImageCount) >= 0 && uiImageCount )
    {
      spImageNode.ptr_ = 0LL;
      ptr = spXmlNodeList.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageNode);
      v11 = ptr->Item(ptr, 0, &spImageNode.ptr_);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xAEu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v11);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageNode);
        goto LABEL_31;
      }
      spXmlNamedAttributes.ptr_ = 0LL;
      v12 = spImageNode.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNamedAttributes);
      v13 = v12->get_Attributes(v12, &spXmlNamedAttributes.ptr_);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xB1u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v13);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNamedAttributes);
        goto LABEL_28;
      }
      spImageSrcAttribute.ptr_ = 0LL;
      v14 = spXmlNamedAttributes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageSrcAttribute);
      Windows::Internal::StringReference::StringReference(&v33, v15);
      appended = v14->GetNamedItem(v14, *v16, &spImageSrcAttribute.ptr_);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 180;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v18,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          appended);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageSrcAttribute);
        goto LABEL_27;
      }
      v19 = spImageSrcAttribute.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v33, szImageFilePath);
      appended = CreateAndAppendTextNode(v33._hstring, v19, v20);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 181;
        goto LABEL_15;
      }
      spElement.ptr_ = 0LL;
      v21 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &spImageNode,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spElement);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 184;
LABEL_25:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v22,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
        goto LABEL_26;
      }
      v23 = spElement.ptr_;
      v34.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"appLogoOverride", 0x10u, 0xFu);
      hstr = v34.hstr_;
      *(_QWORD *)&v33._header.Reserved.Reserved2[16] = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&v33,
        L"placement",
        0xAu,
        9u);
      v21 = v23->SetAttribute(v23, *(HSTRING__ **)&v33._header.Reserved.Reserved2[16], hstr);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 185;
        goto LABEL_25;
      }
      if ( pszImageAltText )
      {
        if ( (int)StringCchLengthW(pszImageAltText, 0x7FFFFFFFuLL, &cch) >= 0 )
        {
          if ( cch )
          {
            v21 = SetNodeAttribute(spImageNode.ptr_, L"alt", pszImageAltText);
            v7 = v21;
            if ( v21 < 0 )
            {
              v22 = 190;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageSrcAttribute);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNamedAttributes);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageNode);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xA5u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v6);
  return v7;
}
