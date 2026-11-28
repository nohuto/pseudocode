/*
 * XREFs of ?ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@1@Z @ 0x18042D3E8
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042CE18 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801A679C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022A854 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A8F0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042AF28 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const wchar_t *launchDetailsXml,
        Microsoft::WRL::Wrappers::HString *contentId,
        Microsoft::WRL::Wrappers::HString *actionPath)
{
  HSTRING__ **v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Windows::Data::Xml::Dom::IXmlDocumentIO *ptr; // rbx
  HRESULT v14; // eax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  Windows::Data::Xml::Dom::IXmlElement *v19; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v20; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> launchDetailsXmlElement; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> launchDetailsXmlNode; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument; // [rsp+30h] [rbp-50h] BYREF
  HSTRING__ *contentIdValue; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> xmlNodeSelector; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> xmlDocumentIO; // [rsp+48h] [rbp-38h] BYREF
  HSTRING__ *actionPathValue; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::StringReference v28; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !launchDetailsXml )
    return 2147942487LL;
  xmlDocument.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v28,
    (const wchar_t (*)[33])RuntimeClass_Windows_Data_Xml_Dom_XmlDocument);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         *v8,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&xmlDocument);
  v10 = v9;
  if ( v9 >= 0 )
  {
    xmlDocumentIO.ptr_ = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &xmlDocument,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> >)&xmlDocumentIO);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 123;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v11);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocumentIO);
      goto LABEL_29;
    }
    ptr = xmlDocumentIO.ptr_;
    Windows::Internal::StringReference::_ConstructorHelper(&v28, launchDetailsXml);
    v11 = ptr->LoadXml(ptr, v28._hstring);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 124;
      goto LABEL_9;
    }
    xmlNodeSelector.ptr_ = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &xmlDocument,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&xmlNodeSelector);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x80u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v14);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSelector);
      goto LABEL_28;
    }
    launchDetailsXmlNode.ptr_ = 0LL;
    v15 = xmlNodeSelector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchDetailsXmlNode);
    Windows::Internal::StringReference::_ConstructorHelper(&v28, c_szLaunchDetailsElementName_0);
    v16 = v15->SelectSingleNode(v15, v28._hstring, &launchDetailsXmlNode.ptr_);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x82u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v16);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchDetailsXmlNode);
      goto LABEL_27;
    }
    launchDetailsXmlElement.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &launchDetailsXmlNode,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&launchDetailsXmlElement);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v19 = launchDetailsXmlElement.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v28, c_contentIdAttributeName);
      v17 = v19->GetAttribute(v19, v28._hstring, &contentIdValue);
      v10 = v17;
      if ( v17 >= 0 )
      {
        if ( !WindowsIsStringEmpty(contentIdValue) )
        {
          v20 = launchDetailsXmlElement.ptr_;
          Windows::Internal::StringReference::_ConstructorHelper(&v28, c_actionPathAttributeName);
          v17 = v20->GetAttribute(v20, v28._hstring, &actionPathValue);
          v10 = v17;
          if ( v17 < 0 )
          {
            v18 = 139;
            goto LABEL_21;
          }
          if ( !WindowsIsStringEmpty(contentIdValue) )
          {
            Microsoft::WRL::Wrappers::HString::Set(contentId, &contentIdValue);
            Microsoft::WRL::Wrappers::HString::Set(actionPath, &actionPathValue);
            v10 = 0;
            goto LABEL_25;
          }
        }
        v10 = -2147024809;
        goto LABEL_25;
      }
      v18 = 135;
    }
    else
    {
      v18 = 132;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v17);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchDetailsXmlElement);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x79u,
    "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
    v9);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlDocument);
  return v10;
}
