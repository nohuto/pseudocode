/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18044075C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18043E3AC (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801A679C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022A854 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x180367F8C (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x180367FD0 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804347EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x18043E24C (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043F354 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18043F5C4 (-SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043FE48 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180440200 (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

__int64 __fastcall UpdateToastTemplateWithData(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlContent,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        Windows::Data::Xml::Dom::IXmlDocument *creativeId,
        bool isBubbleNotification)
{
  Windows::Data::Xml::Dom::IXmlDocument *v6; // rdi
  const wchar_t *StringRawBuffer; // r15
  const wchar_t *v8; // r12
  const wchar_t *v9; // r13
  Windows::Data::Xml::Dom::IXmlNodeSerializer *v10; // rax
  HSTRING__ *ActivateUri; // rcx
  HSTRING__ *v12; // rax
  HSTRING__ *EventTrackingUri; // rcx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  HSTRING__ **v16; // rax
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  Windows::Data::Xml::Dom::IXmlNodeList *ptr; // rbx
  unsigned int v21; // edi
  HRESULT appended; // eax
  unsigned int v23; // edx
  HRESULT v24; // eax
  Windows::Data::Xml::Dom::IXmlNode *v25; // rbx
  Windows::Data::Xml::Dom::IXmlNode **v26; // r8
  Windows::Data::Xml::Dom::IXmlNodeList *v27; // rbx
  HRESULT v28; // eax
  HRESULT v29; // eax
  Windows::Data::Xml::Dom::IXmlNode *v30; // rbx
  Windows::Data::Xml::Dom::IXmlNode **v31; // r8
  HSTRING__ *hstring; // r15
  HRESULT v33; // eax
  HSTRING__ **v34; // rax
  HRESULT v35; // eax
  Windows::Data::Xml::Dom::IXmlDocument *v36; // rbx
  HRESULT v37; // eax
  unsigned int v38; // edx
  Windows::Data::Xml::Dom::IXmlElement *v39; // rbx
  Windows::Data::Xml::Dom::IXmlElement *v40; // rdi
  HSTRING__ *v41; // rbx
  wchar_t *v42; // rdx
  Windows::Data::Xml::Dom::IXmlElement *v43; // rdi
  HSTRING__ *v44; // rbx
  const wchar_t *v45; // rdx
  Windows::Data::Xml::Dom::IXmlElement *v46; // rdi
  HSTRING__ *v47; // rbx
  HRESULT v48; // eax
  HRESULT v49; // eax
  HRESULT v50; // eax
  Windows::Data::Xml::Dom::IXmlNodeSelector *v51; // rbx
  HSTRING__ **v52; // rax
  HRESULT v53; // eax
  unsigned int v54; // edx
  const wchar_t *v55; // rax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> spXmlElement; // [rsp+20h] [rbp-79h] BYREF
  bool v58; // [rsp+28h] [rbp-71h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastXmlNode; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeList> spTextElements; // [rsp+38h] [rbp-61h] BYREF
  Windows::Internal::String launchArgsString; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> spXmlNodeSerializer; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXmlDocument; // [rsp+50h] [rbp-49h] BYREF
  unsigned int uiTextElementCount; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spXmlNodeSelector; // [rsp+60h] [rbp-39h] BYREF
  wchar_t *stringRef; // [rsp+68h] [rbp-31h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v67; // [rsp+70h] [rbp-29h]
  Windows::Internal::StringReference v68; // [rsp+78h] [rbp-21h] BYREF
  Windows::Internal::StringReference v69; // [rsp+98h] [rbp-1h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v67 = notification;
  v58 = isBubbleNotification;
  spXmlDocument.ptr_ = creativeId;
  v6 = creativeId;
  StringRawBuffer = WindowsGetStringRawBuffer(notification->Title, 0LL);
  v8 = WindowsGetStringRawBuffer(notification->Content, 0LL);
  v9 = WindowsGetStringRawBuffer(notification->ImageUri, 0LL);
  v10 = (Windows::Data::Xml::Dom::IXmlNodeSerializer *)WindowsGetStringRawBuffer(notification->ImageAltText, 0LL);
  ActivateUri = notification->ActivateUri;
  spXmlNodeSerializer.ptr_ = v10;
  v12 = (HSTRING__ *)WindowsGetStringRawBuffer(ActivateUri, 0LL);
  EventTrackingUri = notification->EventTrackingUri;
  launchArgsString._hstring = v12;
  stringRef = (wchar_t *)WindowsGetStringRawBuffer(EventTrackingUri, 0LL);
  v14 = SetToastTemplateToToastGeneric(pXmlContent);
  v15 = v14;
  if ( v14 >= 0 )
  {
    spTextElements.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextElements);
    Windows::Internal::StringReference::StringReference(&v69, (const wchar_t (*)[5])L"text");
    v17 = pXmlContent->GetElementsByTagName(
            pXmlContent,
            *v16,
            (Windows::Data::Xml::Dom::IXmlNodeList **)&spTextElements);
    v15 = v17;
    if ( v17 < 0 )
    {
      v18 = 213;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v17);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextElements);
      return v15;
    }
    v19 = spTextElements.ptr_->get_Length(spTextElements.ptr_, &uiTextElementCount);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD6u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v19);
      goto LABEL_22;
    }
    if ( uiTextElementCount )
    {
      ptr = spTextElements.ptr_;
      v21 = 0;
      spXmlElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
      appended = ptr->Item(ptr, 0, (Windows::Data::Xml::Dom::IXmlNode **)&spXmlElement);
      v15 = appended;
      if ( appended < 0 )
      {
        v23 = 218;
LABEL_31:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v23,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
        goto LABEL_77;
      }
      v24 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFuLL, (unsigned __int64 *)&spToastXmlNode);
      if ( v24 >= 0 )
      {
        if ( spToastXmlNode.ptr_ )
        {
          v25 = (Windows::Data::Xml::Dom::IXmlNode *)spXmlElement.ptr_;
          Windows::Internal::StringReference::_ConstructorHelper(&v68, StringRawBuffer);
          appended = CreateAndAppendTextNode(v68._hstring, v25, v26);
          v15 = appended;
          if ( appended < 0 )
          {
            v23 = 222;
            goto LABEL_31;
          }
          v21 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xDCu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v24);
      }
      if ( uiTextElementCount > v21 )
      {
        v27 = spTextElements.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
        appended = v27->Item(v27, v21, (Windows::Data::Xml::Dom::IXmlNode **)&spXmlElement);
        v15 = appended;
        if ( appended < 0 )
        {
          v23 = 228;
          goto LABEL_31;
        }
        v28 = StringCchLengthW(v8, 0x7FFFFFFFuLL, (unsigned __int64 *)&spToastXmlNode);
        if ( v28 >= 0 )
        {
          if ( spToastXmlNode.ptr_ )
          {
            v30 = (Windows::Data::Xml::Dom::IXmlNode *)spXmlElement.ptr_;
            Windows::Internal::StringReference::_ConstructorHelper(&v68, v8);
            appended = CreateAndAppendTextNode(v68._hstring, v30, v31);
            v15 = appended;
            if ( appended < 0 )
            {
              v23 = 232;
              goto LABEL_31;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xE6u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v28);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
      v6 = spXmlDocument.ptr_;
    }
LABEL_22:
    v29 = StringCchLengthW(v9, 0x104uLL, (unsigned __int64 *)&spToastXmlNode);
    if ( v29 >= 0 )
    {
      if ( spToastXmlNode.ptr_ )
      {
        v17 = SetToastImageSrc(pXmlContent, v9, (const wchar_t *)spXmlNodeSerializer.ptr_);
        v15 = v17;
        if ( v17 < 0 )
        {
          v18 = 239;
          goto LABEL_27;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xEDu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v29);
    }
    if ( v58 )
    {
      v17 = SetToastActions(pXmlContent);
      v15 = v17;
      if ( v17 < 0 )
      {
        v18 = 245;
        goto LABEL_27;
      }
    }
    hstring = launchArgsString._hstring;
    v33 = StringCchLengthW((const wchar_t *)launchArgsString._hstring, 0x104uLL, (unsigned __int64 *)&spToastXmlNode);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x104u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v33);
LABEL_76:
      v15 = 0;
      goto LABEL_77;
    }
    if ( !spToastXmlNode.ptr_ || WindowsIsStringEmpty((HSTRING)v6) )
      goto LABEL_76;
    spXmlDocument.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v69,
      (const wchar_t (*)[33])RuntimeClass_Windows_Data_Xml_Dom_XmlDocument);
    v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v34,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&spXmlDocument);
    v15 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x109u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v35);
LABEL_72:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocument);
      goto LABEL_77;
    }
    v36 = spXmlDocument.ptr_;
    spXmlElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
    Windows::Internal::StringReference::_ConstructorHelper(&v68, c_szLaunchDetailsElementName_2);
    v37 = v36->CreateElement(v36, v68._hstring, &spXmlElement.ptr_);
    v15 = v37;
    if ( v37 >= 0 )
    {
      v39 = spXmlElement.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v68, c_szCreativeIdAttributeName_0);
      v37 = v39->SetAttribute(v39, v68._hstring, (HSTRING__ *)v6);
      v15 = v37;
      if ( v37 >= 0 )
      {
        v40 = spXmlElement.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v68, (const wchar_t *)hstring);
        v41 = v68._hstring;
        Windows::Internal::StringReference::_ConstructorHelper(&v69, c_szActivationUriAttributeName_0);
        v37 = v40->SetAttribute(v40, v69._hstring, v41);
        v15 = v37;
        if ( v37 >= 0 )
        {
          v42 = (wchar_t *)pszStatus;
          v43 = spXmlElement.ptr_;
          if ( stringRef )
            v42 = stringRef;
          Windows::Internal::StringReference::_ConstructorHelper(&v69, v42);
          v44 = v69._hstring;
          Windows::Internal::StringReference::_ConstructorHelper(&v68, c_szEventTrackingUriAttributeName_0);
          v37 = v43->SetAttribute(v43, v68._hstring, v44);
          v15 = v37;
          if ( v37 >= 0 )
          {
            v45 = L"1";
            v46 = spXmlElement.ptr_;
            if ( (v67->Options & 1) != 0 )
              v45 = L"0";
            Windows::Internal::StringReference::_ConstructorHelper(&v69, v45);
            v47 = v69._hstring;
            Windows::Internal::StringReference::_ConstructorHelper(&v68, c_szIsBubbleAttributeName_0);
            v37 = v46->SetAttribute(v46, v68._hstring, v47);
            v15 = v37;
            if ( v37 >= 0 )
            {
              spXmlNodeSerializer.ptr_ = 0LL;
              v48 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                      (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&spXmlElement,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&spXmlNodeSerializer);
              v15 = v48;
              if ( v48 >= 0 )
              {
                launchArgsString._hstring = 0LL;
                v49 = spXmlNodeSerializer.ptr_->GetXml(spXmlNodeSerializer.ptr_, (HSTRING__ **)&launchArgsString);
                v15 = v49;
                if ( v49 >= 0 )
                {
                  spXmlNodeSelector.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSelector);
                  v50 = pXmlContent->QueryInterface(
                          pXmlContent,
                          &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                          (void **)&spXmlNodeSelector);
                  v15 = v50;
                  if ( v50 >= 0 )
                  {
                    v51 = spXmlNodeSelector.ptr_;
                    spToastXmlNode.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastXmlNode);
                    Windows::Internal::StringReference::StringReference(&v69, (const wchar_t (*)[6])L"toast");
                    v53 = v51->SelectSingleNode(v51, *v52, &spToastXmlNode.ptr_);
                    v15 = v53;
                    if ( v53 >= 0 )
                    {
                      v55 = WindowsGetStringRawBuffer(launchArgsString._hstring, 0LL);
                      v53 = SetNodeAttribute(spToastXmlNode.ptr_, L"launch", v55);
                      v15 = v53;
                      if ( v53 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastXmlNode);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSelector);
                        if ( launchArgsString._hstring )
                          WindowsDeleteString(launchArgsString._hstring);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSerializer);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlDocument);
                        goto LABEL_76;
                      }
                      v54 = 290;
                    }
                    else
                    {
                      v54 = 289;
                    }
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      v54,
                      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      v53);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastXmlNode);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x11Fu,
                      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      v50);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSelector);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x11Bu,
                    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    v49);
                }
                if ( launchArgsString._hstring )
                  WindowsDeleteString(launchArgsString._hstring);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x119u,
                  "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  v48);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSerializer);
              goto LABEL_71;
            }
            v38 = 277;
          }
          else
          {
            v38 = 275;
          }
        }
        else
        {
          v38 = 269;
        }
      }
      else
      {
        v38 = 268;
      }
    }
    else
    {
      v38 = 267;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v38,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v37);
LABEL_71:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlElement);
    goto LABEL_72;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD2u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v14);
  return v15;
}
