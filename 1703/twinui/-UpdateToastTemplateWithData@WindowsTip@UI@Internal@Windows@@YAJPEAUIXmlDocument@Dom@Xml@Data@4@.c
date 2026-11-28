/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x18043B5C0
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@5111PEAPEAUIToastNotification@924@@Z @ 0x1804362B4 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022A854 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804347EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1804360B4 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1804390CC (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1@Z @ 0x180439380 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x18043983C (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x180439C20 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING__ *contentId,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Data::Xml::Dom::IXmlNodeSelector *button2)
{
  Windows::Data::Xml::Dom::IXmlNodeSerializer *StringRawBuffer; // rax
  HSTRING__ *Content; // rcx
  const wchar_t *v9; // r15
  Windows::Data::Xml::Dom::IXmlDocument *v10; // rax
  HSTRING__ *ImageUri; // rcx
  const wchar_t *v12; // r13
  wchar_t *hstring; // r14
  HRESULT v14; // eax
  unsigned int v15; // ebx
  HRESULT v16; // eax
  unsigned int v17; // edx
  HRESULT v18; // eax
  HRESULT v19; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  unsigned int v21; // r14d
  HRESULT appended; // eax
  unsigned int v23; // edx
  HRESULT v24; // eax
  Microsoft::WRL::Details::Dummy v25; // r8
  Windows::Data::Xml::Dom::IXmlNode *v26; // rbx
  __int64 v27; // rax
  Windows::Data::Xml::Dom::IXmlNode **v28; // r8
  Windows::Data::Xml::Dom::IXmlNodeList *v29; // rbx
  HRESULT v30; // eax
  Microsoft::WRL::Details::Dummy v31; // r8
  Windows::Data::Xml::Dom::IXmlNode *v32; // rbx
  __int64 v33; // rax
  Windows::Data::Xml::Dom::IXmlNode **v34; // r8
  HRESULT v35; // eax
  Windows::Data::Xml::Dom::IXmlDocument *v36; // rbx
  Microsoft::WRL::Details::Dummy v37; // r8
  __int64 v38; // rax
  HRESULT v39; // eax
  Microsoft::WRL::Details::Dummy v40; // r8
  unsigned int v41; // edx
  Windows::Data::Xml::Dom::IXmlElement *v42; // rbx
  __int64 v43; // rax
  Microsoft::WRL::Details::Dummy v44; // r8
  Windows::Data::Xml::Dom::IXmlElement *v45; // rbx
  __int64 v46; // rax
  HRESULT v47; // eax
  HRESULT v48; // eax
  HRESULT v49; // eax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v50; // rbx
  HRESULT v51; // eax
  unsigned int v52; // edx
  wchar_t *v53; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> xmlElement; // [rsp+20h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastXmlNode; // [rsp+28h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> xmlNodeSelector; // [rsp+30h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument; // [rsp+38h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> textElements; // [rsp+40h] [rbp-51h] BYREF
  Windows::Internal::String launchArgsString; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> xmlNodeSerializer; // [rsp+50h] [rbp-41h] BYREF
  unsigned int textElementCount; // [rsp+58h] [rbp-39h] BYREF
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v63; // [rsp+60h] [rbp-31h]
  HSTRING__ *v64; // [rsp+68h] [rbp-29h]
  Microsoft::WRL::Wrappers::HStringReference v65; // [rsp+70h] [rbp-21h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v63 = button1;
  v64 = contentId;
  xmlNodeSelector.ptr_ = button2;
  StringRawBuffer = (Windows::Data::Xml::Dom::IXmlNodeSerializer *)WindowsGetStringRawBuffer(notification->Title, 0LL);
  Content = notification->Content;
  v9 = (const wchar_t *)StringRawBuffer;
  xmlNodeSerializer.ptr_ = StringRawBuffer;
  v10 = (Windows::Data::Xml::Dom::IXmlDocument *)WindowsGetStringRawBuffer(Content, 0LL);
  ImageUri = notification->ImageUri;
  xmlDocument.ptr_ = v10;
  v12 = WindowsGetStringRawBuffer(ImageUri, 0LL);
  launchArgsString._hstring = (HSTRING__ *)WindowsGetStringRawBuffer(notification->ImageAltText, 0LL);
  hstring = (wchar_t *)launchArgsString._hstring;
  v14 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(xmlContent);
  v15 = v14;
  if ( v14 >= 0 )
  {
    textElements.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&textElements);
    v65.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"text", 5u, 4u);
    v16 = xmlContent->GetElementsByTagName(
            xmlContent,
            v65.hstr_,
            (Windows::Data::Xml::Dom::IXmlNodeList **)&textElements);
    v15 = v16;
    if ( v16 < 0 )
    {
      v17 = 185;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v17,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v16);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&textElements);
      return v15;
    }
    v18 = textElements.ptr_->get_Length(textElements.ptr_, &textElementCount);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xBAu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v18);
      goto LABEL_7;
    }
    if ( textElementCount )
    {
      ptr = textElements.ptr_;
      v21 = 0;
      xmlElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
      appended = ptr->Item(ptr, 0, (Windows::Data::Xml::Dom::IXmlNode **)&xmlElement);
      v15 = appended;
      if ( appended < 0 )
      {
        v23 = 190;
LABEL_30:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v23,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
        goto LABEL_65;
      }
      v24 = StringCchLengthW(v9, 0x7FFFFFFFuLL, (unsigned __int64 *)&toastXmlNode);
      if ( v24 >= 0 )
      {
        if ( toastXmlNode.ptr_ )
        {
          v26 = (Windows::Data::Xml::Dom::IXmlNode *)xmlElement.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const wchar_t **)&xmlNodeSerializer, v25);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(*(HSTRING__ **)(v27 + 24), v26, v28);
          v15 = appended;
          if ( appended < 0 )
          {
            v23 = 194;
            goto LABEL_30;
          }
          v21 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0xC0u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v24);
      }
      if ( textElementCount > v21 )
      {
        v29 = textElements.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
        appended = v29->Item(v29, v21, (Windows::Data::Xml::Dom::IXmlNode **)&xmlElement);
        v15 = appended;
        if ( appended < 0 )
        {
          v23 = 200;
          goto LABEL_30;
        }
        v30 = StringCchLengthW((const wchar_t *)xmlDocument.ptr_, 0x7FFFFFFFuLL, (unsigned __int64 *)&toastXmlNode);
        if ( v30 >= 0 )
        {
          if ( toastXmlNode.ptr_ )
          {
            v32 = (Windows::Data::Xml::Dom::IXmlNode *)xmlElement.ptr_;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const wchar_t **)&xmlDocument, v31);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(*(HSTRING__ **)(v33 + 24), v32, v34);
            v15 = appended;
            if ( appended < 0 )
            {
              v23 = 204;
              goto LABEL_30;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xCAu,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v30);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
      hstring = (wchar_t *)launchArgsString._hstring;
    }
LABEL_7:
    v19 = StringCchLengthW(v12, 0x104uLL, (unsigned __int64 *)&toastXmlNode);
    if ( v19 >= 0 )
    {
      if ( toastXmlNode.ptr_ )
      {
        v16 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(xmlContent, v12, hstring);
        v15 = v16;
        if ( v16 < 0 )
        {
          v17 = 211;
          goto LABEL_11;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD1u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v19);
    }
    v16 = Windows::Internal::UI::WindowsTip::SetToastActions(
            xmlContent,
            v63,
            (const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)xmlNodeSelector.ptr_);
    v15 = v16;
    if ( v16 < 0 )
    {
      v17 = 214;
      goto LABEL_11;
    }
    if ( notification->Template <= (unsigned int)SoftLandingTemplateType_LargeImageAndText )
    {
      xmlDocument.ptr_ = 0LL;
      v65.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v65,
        RuntimeClass_Windows_Data_Xml_Dom_XmlDocument,
        0x21u,
        0x20u);
      v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
              v65.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&xmlDocument);
      v15 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xE7u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v35);
LABEL_60:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocument);
        goto LABEL_65;
      }
      v36 = xmlDocument.ptr_;
      xmlElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v65,
        (const wchar_t **)&Windows::Internal::UI::WindowsTip::c_taskbarUIAutomationVisualBindingString._cchStringData,
        v37);
      v39 = v36->CreateElement(v36, *(HSTRING__ **)(v38 + 24), &xmlElement.ptr_);
      v15 = v39;
      if ( v39 < 0 )
      {
        v41 = 233;
LABEL_43:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v41,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v39);
LABEL_59:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
        goto LABEL_60;
      }
      v42 = xmlElement.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v65,
        (const wchar_t **)&c_contentIdAttributeName_0,
        v40);
      v39 = v42->SetAttribute(v42, *(HSTRING__ **)(v43 + 24), v64);
      v15 = v39;
      if ( v39 < 0 )
      {
        v41 = 234;
        goto LABEL_43;
      }
      v45 = xmlElement.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v65,
        (const wchar_t **)&c_actionPathAttributeName_0,
        v44);
      v39 = v45->SetAttribute(v45, *(HSTRING__ **)(v46 + 24), notification->ActivateUri);
      v15 = v39;
      if ( v39 < 0 )
      {
        v41 = 235;
        goto LABEL_43;
      }
      xmlNodeSerializer.ptr_ = 0LL;
      v47 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
              (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&xmlElement,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&xmlNodeSerializer);
      v15 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xEFu,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v47);
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSerializer);
        goto LABEL_59;
      }
      launchArgsString._hstring = 0LL;
      v48 = xmlNodeSerializer.ptr_->GetXml(xmlNodeSerializer.ptr_, (HSTRING__ **)&launchArgsString);
      v15 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF1u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v48);
        goto LABEL_56;
      }
      xmlNodeSelector.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      v49 = xmlContent->QueryInterface(
              xmlContent,
              &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
              (void **)&xmlNodeSelector);
      v15 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF5u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v49);
LABEL_55:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
LABEL_56:
        if ( launchArgsString._hstring )
          WindowsDeleteString(launchArgsString._hstring);
        goto LABEL_58;
      }
      v50 = xmlNodeSelector.ptr_;
      toastXmlNode.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
      v65.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"toast", 6u, 5u);
      v51 = v50->SelectSingleNode(v50, v65.hstr_, &toastXmlNode.ptr_);
      v15 = v51;
      if ( v51 < 0 )
      {
        v52 = 247;
LABEL_54:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v52,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
        goto LABEL_55;
      }
      v53 = (wchar_t *)WindowsGetStringRawBuffer(launchArgsString._hstring, 0LL);
      v51 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(toastXmlNode.ptr_, (wchar_t *)L"launch", v53);
      v15 = v51;
      if ( v51 < 0 )
      {
        v52 = 248;
        goto LABEL_54;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastXmlNode);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      if ( launchArgsString._hstring )
        WindowsDeleteString(launchArgsString._hstring);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSerializer);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlElement);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocument);
    }
    v15 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB6u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v14);
  return v15;
}
