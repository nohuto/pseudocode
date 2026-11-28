/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18043E3AC
 * Callers:
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x18043CC70 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x18043CED4 (CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___.c)
 *     CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___ @ 0x18043D138 (CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801A67E0 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180368094 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180434FBC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18043C9E0 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x18043F43C (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18044046C (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x18044075C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING creativeId,
        Windows::UI::Notifications::IToastNotificationManagerStatics *pNotificationManager,
        HWND__ *hWndTarget,
        tagRECT *prcTarget,
        tagRECT *prcEdgeWeight,
        HSTRING__ *anchorUri,
        HSTRING anchorText,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING rating,
        HSTRING subtitle,
        HSTRING imageBgColor,
        Windows::UI::Notifications::IToastNotification **ppNotification)
{
  bool v14; // si
  HSTRING__ *Content; // rcx
  int v17; // ebx
  HSTRING__ *ImageUri; // rcx
  HRESULT updated; // eax
  unsigned int v20; // ebx
  unsigned int v21; // edx
  HSTRING__ *Uri; // rcx
  HRESULT v23; // eax
  wchar_t *v24; // rbx
  HSTRING__ *v25; // rcx
  HRESULT v26; // eax
  HRESULT v27; // eax
  wchar_t *StringRawBuffer; // rax
  const wchar_t *v29; // rsi
  const wchar_t *button1Label; // r13
  const wchar_t *v31; // r12
  const wchar_t *v32; // r15
  const wchar_t *v33; // r14
  Windows::Data::Xml::Dom::IXmlDocument *ptr; // rbx
  const wchar_t *v35; // rax
  HRESULT v36; // eax
  Windows::UI::Notifications::IToastNotificationFactory *v37; // rbx
  HRESULT v38; // eax
  unsigned int v39; // edx
  Windows::UI::Notifications::IToastNotification *v40; // rax
  char v42; // [rsp+80h] [rbp-80h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spContent; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *id; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h]
  int *left; // [rsp+A8h] [rbp-58h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v48; // [rsp+B0h] [rbp-50h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> spToastFactory; // [rsp+B8h] [rbp-48h] BYREF
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v50; // [rsp+C0h] [rbp-40h]
  HSTRING__ *button2Uri; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING__ *button1Uri; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *v53; // [rsp+D8h] [rbp-28h]
  wchar_t *v54; // [rsp+E0h] [rbp-20h]
  wchar_t *v55; // [rsp+E8h] [rbp-18h]
  tagRECT *v56; // [rsp+F0h] [rbp-10h]
  HWND__ *hWnd; // [rsp+F8h] [rbp-8h]
  HSTRING v58; // [rsp+100h] [rbp+0h]
  HSTRING__ *anchorClickUri; // [rsp+108h] [rbp+8h] BYREF
  Windows::UI::Notifications::IToastNotification **v60; // [rsp+110h] [rbp+10h]
  Windows::Internal::StringReference strFactory; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v14 = 1;
  left = &prcTarget->left;
  v56 = prcEdgeWeight;
  v58 = anchorText;
  v50 = button1;
  v48 = notification;
  Content = notification->Content;
  id = (wchar_t *)button2;
  v60 = ppNotification;
  hWnd = hWndTarget;
  string = creativeId;
  v42 = 1;
  LOBYTE(v17) = Content && WindowsGetStringLen(Content);
  ImageUri = v48->ImageUri;
  if ( ImageUri && WindowsGetStringLen(ImageUri) )
    v17 = (unsigned __int8)v17;
  else
    v17 = ((_BYTE)v17 != 0) + 4;
  spContent.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContent);
  updated = pNotificationManager->GetTemplateContent(
              pNotificationManager,
              (Windows::UI::Notifications::ToastTemplateType)v17,
              (Windows::Data::Xml::Dom::IXmlDocument **)&spContent);
  v20 = updated;
  if ( updated >= 0 )
  {
    if ( !hWnd || !left || !v56 )
    {
      v14 = 0;
      v42 = 0;
    }
    updated = UpdateToastTemplateWithData(spContent.ptr_, v48, string, v14);
    v20 = updated;
    if ( updated < 0 )
    {
      v21 = 869;
      goto LABEL_54;
    }
    if ( v14 )
    {
      button1Uri = 0LL;
      Uri = v50->Uri;
      if ( Uri )
      {
        v23 = UriEscapeString(Uri, &button1Uri);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x36Cu,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v23);
      }
      v24 = id;
      button2Uri = 0LL;
      v25 = (HSTRING__ *)*((_QWORD *)id + 1);
      if ( v25 )
      {
        v26 = UriEscapeString(v25, &button2Uri);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x372u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v26);
      }
      v27 = UriEscapeString(anchorUri, &anchorClickUri);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x376u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v27);
      id = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (const wchar_t **)&id,
        left,
        left + 1,
        left + 2,
        left + 3);
      if ( imageBgColor )
        StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(imageBgColor, 0LL);
      else
        StringRawBuffer = (wchar_t *)L"transparent";
      v53 = StringRawBuffer;
      v29 = pszStatus;
      if ( subtitle )
        v54 = (wchar_t *)WindowsGetStringRawBuffer(subtitle, 0LL);
      else
        v54 = (wchar_t *)pszStatus;
      if ( rating )
        v55 = (wchar_t *)WindowsGetStringRawBuffer(rating, 0LL);
      else
        v55 = (wchar_t *)pszStatus;
      if ( *(_QWORD *)v24 )
        id = (wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)v24, 0LL);
      else
        id = (wchar_t *)pszStatus;
      if ( v50->TextLabel )
        button1Label = WindowsGetStringRawBuffer(v50->TextLabel, 0LL);
      else
        button1Label = pszStatus;
      if ( v58 )
        v31 = WindowsGetStringRawBuffer(v58, 0LL);
      else
        v31 = pszStatus;
      if ( anchorClickUri )
        v32 = WindowsGetStringRawBuffer(anchorClickUri, 0LL);
      else
        v32 = pszStatus;
      if ( button2Uri )
        v33 = WindowsGetStringRawBuffer(button2Uri, 0LL);
      else
        v33 = pszStatus;
      if ( button1Uri )
        v29 = WindowsGetStringRawBuffer(button1Uri, 0LL);
      ptr = spContent.ptr_;
      v35 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  ptr,
                  v35,
                  v29,
                  v33,
                  v48->Template,
                  hWnd,
                  (const tagRECT *)left,
                  v56,
                  v32,
                  v31,
                  button1Label,
                  id,
                  v55,
                  v54,
                  v53);
      v20 = updated;
      if ( updated < 0 )
      {
        v21 = 902;
        goto LABEL_54;
      }
      v14 = v42;
    }
    spToastFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &strFactory,
      (const wchar_t (*)[43])RuntimeClass_Windows_UI_Notifications_ToastNotification);
    v36 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            strFactory._hstring,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&spToastFactory);
    v20 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38Bu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v36);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastFactory);
      goto LABEL_66;
    }
    spNotification.ptr_ = 0LL;
    v37 = spToastFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    v38 = v37->CreateToastNotification(v37, spContent.ptr_, &spNotification.ptr_);
    v20 = v38;
    if ( v38 >= 0 )
    {
      v38 = SetNotificationIdentity(spNotification.ptr_, v14, string);
      v20 = v38;
      if ( v38 >= 0 )
      {
        v40 = spNotification.ptr_;
        spNotification.ptr_ = 0LL;
        v20 = 0;
        *v60 = v40;
        goto LABEL_64;
      }
      v39 = 912;
    }
    else
    {
      v39 = 910;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v39,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v38);
LABEL_64:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    goto LABEL_65;
  }
  v21 = 865;
LABEL_54:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    updated);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContent);
  return v20;
}
