/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18042BC20
 * Callers:
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18042B454 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801A679C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022A854 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A8F0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042AF28 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const wchar_t *pszLaunchDetailsXml,
        HSTRING__ **creativeId,
        HSTRING__ **activationUri,
        HSTRING__ **eventTrackingUri,
        bool *isBubble)
{
  HSTRING__ **v9; // rax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::Data::Xml::Dom::IXmlDocumentIO *ptr; // rbx
  HRESULT v15; // eax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  unsigned int v19; // edx
  Windows::Data::Xml::Dom::IXmlElement *v20; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v21; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v22; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v23; // rbx
  HRESULT v24; // eax
  const wchar_t *StringRawBuffer; // rax
  bool v26; // zf
  bool v27; // al
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spLaunchDetailsXmlElement; // [rsp+20h] [rbp-60h] BYREF
  Windows::Internal::String isBubbleAsString; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spLaunchDetailsXmlNode; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDocument; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spXmlNodeSelector; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> spXmlDocumentIO; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::StringReference v35; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  if ( pszLaunchDetailsXml && *pszLaunchDetailsXml && creativeId && activationUri && eventTrackingUri )
  {
    spXmlDocument.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v35,
      (const wchar_t (*)[33])RuntimeClass_Windows_Data_Xml_Dom_XmlDocument);
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&spXmlDocument);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x96u,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v10);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocument);
      return v11;
    }
    spXmlDocumentIO.ptr_ = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &spXmlDocument,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> >)&spXmlDocumentIO);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 152;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v12);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocumentIO);
      goto LABEL_41;
    }
    ptr = spXmlDocumentIO.ptr_;
    Windows::Internal::StringReference::_ConstructorHelper(&v35, pszLaunchDetailsXml);
    v12 = ptr->LoadXml(ptr, v35._hstring);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 153;
      goto LABEL_12;
    }
    spXmlNodeSelector.ptr_ = 0LL;
    v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &spXmlDocument,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&spXmlNodeSelector);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Du,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v15);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSelector);
      goto LABEL_40;
    }
    v16 = spXmlNodeSelector.ptr_;
    spLaunchDetailsXmlNode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLaunchDetailsXmlNode);
    Windows::Internal::StringReference::_ConstructorHelper(&v35, c_szLaunchDetailsElementName);
    v17 = v16->SelectSingleNode(v16, v35._hstring, &spLaunchDetailsXmlNode.ptr_);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Fu,
        "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v17);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLaunchDetailsXmlNode);
      goto LABEL_39;
    }
    spLaunchDetailsXmlElement.ptr_ = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &spLaunchDetailsXmlNode,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&spLaunchDetailsXmlElement);
    v11 = v18;
    if ( v18 >= 0 )
    {
      v20 = spLaunchDetailsXmlElement.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v35, c_szCreativeIdAttributeName);
      v18 = v20->GetAttribute(v20, v35._hstring, creativeId);
      v11 = v18;
      if ( v18 >= 0 )
      {
        if ( !WindowsIsStringEmpty(*creativeId) )
        {
          v21 = spLaunchDetailsXmlElement.ptr_;
          Windows::Internal::StringReference::_ConstructorHelper(&v35, c_szActivationUriAttributeName);
          v18 = v21->GetAttribute(v21, v35._hstring, activationUri);
          v11 = v18;
          if ( v18 < 0 )
          {
            v19 = 170;
            goto LABEL_28;
          }
          if ( !WindowsIsStringEmpty(*activationUri) )
          {
            v22 = spLaunchDetailsXmlElement.ptr_;
            Windows::Internal::StringReference::_ConstructorHelper(&v35, c_szEventTrackingUriAttributeName);
            v18 = v22->GetAttribute(v22, v35._hstring, eventTrackingUri);
            v11 = v18;
            if ( v18 >= 0 )
            {
              v23 = spLaunchDetailsXmlElement.ptr_;
              isBubbleAsString._hstring = 0LL;
              Windows::Internal::StringReference::_ConstructorHelper(&v35, c_szIsBubbleAttributeName);
              v24 = v23->GetAttribute(v23, v35._hstring, &isBubbleAsString._hstring);
              v11 = v24;
              if ( v24 >= 0 )
              {
                if ( WindowsIsStringEmpty(isBubbleAsString._hstring)
                  || (StringRawBuffer = WindowsGetStringRawBuffer(isBubbleAsString._hstring, 0LL),
                      v26 = StrCmpW(StringRawBuffer, L"1") == 0,
                      v27 = 1,
                      !v26) )
                {
                  v27 = 0;
                }
                *isBubble = v27;
                v11 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0xB2u,
                  "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
                  v24);
              }
              if ( isBubbleAsString._hstring )
                WindowsDeleteString(isBubbleAsString._hstring);
              goto LABEL_37;
            }
            v19 = 174;
            goto LABEL_28;
          }
        }
        v11 = -2147024809;
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLaunchDetailsXmlElement);
        goto LABEL_38;
      }
      v19 = 164;
    }
    else
    {
      v19 = 161;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v18);
    goto LABEL_37;
  }
  return 2147942487LL;
}
