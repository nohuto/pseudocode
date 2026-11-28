/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@5111PEAPEAUIToastNotification@924@@Z @ 0x1804362B4
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___ @ 0x180434828 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7af5289___ @ 0x180434A8C (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180368094 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180434FBC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1804391BC (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG11W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18043B2B8 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x18043B5C0 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18043C9E0 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *bubbleNotification,
        HSTRING__ *contentId,
        Windows::UI::Notifications::IToastNotificationManagerStatics *notificationManager,
        HWND__ *targetWindow,
        tagRECT *targetRect,
        tagRECT *edgeWeightRect,
        HSTRING__ *anchorUri,
        HSTRING anchorText,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING rating,
        HSTRING subtitle,
        HSTRING imageBgColor,
        Windows::UI::Notifications::IToastNotification **toastNotification)
{
  HSTRING__ *v17; // rcx
  int v18; // ebx
  HRESULT updated; // eax
  unsigned int v20; // ebx
  unsigned int v21; // edx
  HSTRING__ *Uri; // rcx
  HRESULT v23; // eax
  HSTRING__ *v24; // rcx
  HRESULT v25; // eax
  HRESULT v26; // eax
  HSTRING v27; // rbx
  wchar_t *StringRawBuffer; // rax
  const wchar_t *v29; // r13
  const wchar_t *button2Label; // r12
  const wchar_t *button1Label; // r15
  const wchar_t *v32; // r14
  const wchar_t *v33; // rdi
  const wchar_t *v34; // rsi
  const wchar_t *v35; // rbx
  const wchar_t *v36; // rax
  HRESULT v37; // eax
  Windows::UI::Notifications::IToastNotificationFactory *ptr; // rbx
  HRESULT v39; // eax
  unsigned int v40; // edx
  Windows::UI::Notifications::IToastNotification *v41; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> notification; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> content; // [rsp+88h] [rbp-78h] BYREF
  HSTRING__ *sourceString; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> toastFactory; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h]
  HSTRING v48; // [rsp+A8h] [rbp-58h]
  HSTRING__ *button2Uri; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING__ *button1Uri; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v51; // [rsp+C0h] [rbp-40h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v52; // [rsp+C8h] [rbp-38h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v53; // [rsp+D0h] [rbp-30h]
  HSTRING v54; // [rsp+D8h] [rbp-28h]
  HSTRING__ *anchorClickUri; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING__ *escapedContentId; // [rsp+E8h] [rbp-18h] BYREF
  tagRECT *v57; // [rsp+F0h] [rbp-10h]
  tagRECT *v58; // [rsp+F8h] [rbp-8h]
  HWND__ *windowHandle; // [rsp+100h] [rbp+0h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v60; // [rsp+108h] [rbp+8h]
  HSTRING__ *v61; // [rsp+110h] [rbp+10h]
  Windows::UI::Notifications::IToastNotification **v62; // [rsp+118h] [rbp+18h]
  Microsoft::WRL::Wrappers::HStringReference v63; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v57 = edgeWeightRect;
  sourceString = anchorUri;
  v54 = anchorText;
  v51 = rating;
  v48 = subtitle;
  string = imageBgColor;
  v60 = bubbleNotification;
  v17 = bubbleNotification->Content;
  v62 = toastNotification;
  windowHandle = targetWindow;
  v61 = contentId;
  v58 = targetRect;
  v53 = button1;
  v52 = button2;
  LOBYTE(v18) = !WindowsIsStringEmpty(v17);
  if ( WindowsIsStringEmpty(bubbleNotification->ImageUri) )
    v18 = ((_BYTE)v18 != 0) + 4;
  else
    v18 = (unsigned __int8)v18;
  content.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&content);
  updated = notificationManager->GetTemplateContent(
              notificationManager,
              (Windows::UI::Notifications::ToastTemplateType)v18,
              (Windows::Data::Xml::Dom::IXmlDocument **)&content);
  v20 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                content.ptr_,
                bubbleNotification,
                contentId,
                button1,
                button2);
    v20 = updated;
    if ( updated < 0 )
    {
      v21 = 1032;
      goto LABEL_21;
    }
    Uri = button1->Uri;
    button1Uri = 0LL;
    v23 = UriEscapeString(Uri, &button1Uri);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x40Bu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v23);
    v24 = button2->Uri;
    button2Uri = 0LL;
    v25 = UriEscapeString(v24, &button2Uri);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x40Eu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v25);
    v26 = UriEscapeString(sourceString, &anchorClickUri);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x411u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v26);
    updated = UriEscapeString(contentId, &escapedContentId);
    v20 = updated;
    if ( updated < 0 )
    {
      v21 = 1044;
      goto LABEL_21;
    }
    sourceString = (HSTRING__ *)WindowsGetStringRawBuffer(contentId, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const wchar_t **)&sourceString,
      &targetRect->left,
      &targetRect->top,
      &targetRect->right,
      &targetRect->bottom);
    v27 = string;
    if ( WindowsIsStringEmpty(string) )
      StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(v27, 0LL);
    else
      StringRawBuffer = (wchar_t *)L"transparent";
    sourceString = (HSTRING__ *)StringRawBuffer;
    string = (HSTRING)content.ptr_;
    v48 = (HSTRING)WindowsGetStringRawBuffer(v48, 0LL);
    v29 = WindowsGetStringRawBuffer(v51, 0LL);
    button2Label = WindowsGetStringRawBuffer(v52->TextLabel, 0LL);
    button1Label = WindowsGetStringRawBuffer(v53->TextLabel, 0LL);
    v32 = WindowsGetStringRawBuffer(v54, 0LL);
    v33 = WindowsGetStringRawBuffer(anchorClickUri, 0LL);
    v34 = WindowsGetStringRawBuffer(button2Uri, 0LL);
    v35 = WindowsGetStringRawBuffer(button1Uri, 0LL);
    v36 = WindowsGetStringRawBuffer(escapedContentId, 0LL);
    updated = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
                (Windows::Data::Xml::Dom::IXmlDocument *)string,
                v36,
                v35,
                v34,
                v60->Template,
                windowHandle,
                v58,
                v57,
                v33,
                v32,
                button1Label,
                button2Label,
                v29,
                (const wchar_t *)v48,
                (const wchar_t *)sourceString);
    v20 = updated;
    if ( updated < 0 )
    {
      v21 = 1061;
      goto LABEL_21;
    }
    toastFactory.ptr_ = 0LL;
    v63.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v63,
      RuntimeClass_Windows_UI_Notifications_ToastNotification,
      0x2Bu,
      0x2Au);
    v37 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v63.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&toastFactory);
    v20 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x428u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v37);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastFactory);
      goto LABEL_32;
    }
    ptr = toastFactory.ptr_;
    notification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    v39 = ptr->CreateToastNotification(ptr, content.ptr_, &notification.ptr_);
    v20 = v39;
    if ( v39 >= 0 )
    {
      v39 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(notification.ptr_, v61);
      v20 = v39;
      if ( v39 >= 0 )
      {
        v41 = notification.ptr_;
        v20 = 0;
        notification.ptr_ = 0LL;
        *v62 = v41;
        goto LABEL_30;
      }
      v40 = 1069;
    }
    else
    {
      v40 = 1067;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v40,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v39);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    goto LABEL_31;
  }
  v21 = 1029;
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    updated);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&content);
  return v20;
}
