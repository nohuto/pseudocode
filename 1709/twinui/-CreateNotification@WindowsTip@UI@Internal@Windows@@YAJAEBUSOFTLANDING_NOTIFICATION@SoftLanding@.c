/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_4f871f4fe367492364805a115bc9c656___ @ 0x1800F9010 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_4f871f4fe367492364805a115bc.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912cf4f8___ @ 0x1800F92E4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800FA138 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18033A73C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803F7D64 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803FCAB4 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803FEC34 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803FFF00 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *bubbleNotification,
        HSTRING__ *contentId,
        HSTRING itemPath,
        HSTRING creativeId,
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
        HSTRING imageMargin,
        bool isUserInteractionRequiredForDismissal,
        bool isImageQualifiedForLightTheme,
        Windows::UI::Notifications::IToastNotification **toastNotification)
{
  HSTRING__ *v21; // rcx
  int v22; // ebx
  HRESULT updated; // eax
  unsigned int v24; // ebx
  unsigned int v25; // edx
  HSTRING__ *Uri; // rcx
  HRESULT v27; // eax
  HSTRING__ *v28; // rcx
  HRESULT v29; // eax
  HRESULT v30; // eax
  HRESULT v31; // eax
  unsigned int v32; // edx
  HSTRING v33; // rbx
  wchar_t *StringRawBuffer; // rax
  const wchar_t *v35; // r13
  const wchar_t *v36; // r12
  const wchar_t *v37; // r15
  const wchar_t *button2Label; // r14
  const wchar_t *button1Label; // rdi
  const wchar_t *v40; // rbx
  const wchar_t *v41; // rsi
  const wchar_t *v42; // rax
  HRESULT v43; // eax
  Windows::UI::Notifications::IToastNotificationFactory *ptr; // rbx
  HRESULT v45; // eax
  unsigned int v46; // edx
  Windows::UI::Notifications::IToastNotification *v47; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> notification; // [rsp+A0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> content; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING__ *sourceString; // [rsp+B0h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::HString escapedContentId; // [rsp+B8h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HString anchorClickUri; // [rsp+C0h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HString button2Uri; // [rsp+C8h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HString button1Uri; // [rsp+D0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> toastFactory; // [rsp+D8h] [rbp-48h] BYREF
  HSTRING v57; // [rsp+E0h] [rbp-40h]
  HSTRING v58; // [rsp+E8h] [rbp-38h]
  HSTRING string; // [rsp+F0h] [rbp-30h]
  HSTRING v60; // [rsp+F8h] [rbp-28h]
  HSTRING v61; // [rsp+100h] [rbp-20h]
  HSTRING v62; // [rsp+108h] [rbp-18h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v63; // [rsp+110h] [rbp-10h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v64; // [rsp+118h] [rbp-8h]
  HSTRING v65; // [rsp+120h] [rbp+0h]
  tagRECT *v66; // [rsp+128h] [rbp+8h]
  tagRECT *v67; // [rsp+130h] [rbp+10h]
  HWND__ *windowHandle; // [rsp+138h] [rbp+18h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v69; // [rsp+140h] [rbp+20h]
  wchar_t *button2ActionUri; // [rsp+148h] [rbp+28h]
  wchar_t *button1ActionUri; // [rsp+150h] [rbp+30h]
  wchar_t *v72; // [rsp+158h] [rbp+38h]
  Windows::Data::Xml::Dom::IXmlDocument *xmlContent; // [rsp+160h] [rbp+40h]
  HSTRING__ *v74; // [rsp+168h] [rbp+48h]
  Windows::UI::Notifications::IToastNotification **v75; // [rsp+170h] [rbp+50h]
  Microsoft::WRL::Wrappers::HStringReference v76; // [rsp+178h] [rbp+58h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+C8h]

  windowHandle = targetWindow;
  v66 = edgeWeightRect;
  sourceString = anchorUri;
  v65 = anchorText;
  v62 = rating;
  v61 = subtitle;
  v57 = imageBgColor;
  v60 = imageMargin;
  v69 = bubbleNotification;
  v21 = bubbleNotification->Content;
  v75 = toastNotification;
  string = creativeId;
  v58 = itemPath;
  v74 = contentId;
  v67 = targetRect;
  v64 = button1;
  v63 = button2;
  v22 = !WindowsIsStringEmpty(v21);
  if ( WindowsIsStringEmpty(bubbleNotification->ImageUri) )
    v22 = (unsigned __int8)v22 + 4;
  content.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&content);
  updated = notificationManager->GetTemplateContent(
              notificationManager,
              (Windows::UI::Notifications::ToastTemplateType)v22,
              (Windows::Data::Xml::Dom::IXmlDocument **)&content);
  v24 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                content.ptr_,
                bubbleNotification,
                contentId,
                v58,
                button1,
                button2);
    v24 = updated;
    if ( updated < 0 )
    {
      v25 = 1259;
      goto LABEL_7;
    }
    button1Uri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    Uri = button1->Uri;
    button1Uri.hstr_ = 0LL;
    v27 = UriEscapeString(Uri, &button1Uri.hstr_);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4EEu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v27);
    button2Uri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v28 = button2->Uri;
    button2Uri.hstr_ = 0LL;
    v29 = UriEscapeString(v28, &button2Uri.hstr_);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4F1u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v29);
    anchorClickUri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    anchorClickUri.hstr_ = 0LL;
    v30 = UriEscapeString(sourceString, &anchorClickUri.hstr_);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4F4u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v30);
    escapedContentId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    escapedContentId.hstr_ = 0LL;
    v31 = UriEscapeString(contentId, &escapedContentId.hstr_);
    v24 = v31;
    if ( v31 < 0 )
    {
      v32 = 1271;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v32,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v31);
LABEL_32:
      WindowsDeleteString(escapedContentId.hstr_);
      escapedContentId.hstr_ = 0LL;
      WindowsDeleteString(anchorClickUri.hstr_);
      anchorClickUri.hstr_ = 0LL;
      WindowsDeleteString(button2Uri.hstr_);
      button2Uri.hstr_ = 0LL;
      WindowsDeleteString(button1Uri.hstr_);
      button1Uri.hstr_ = 0LL;
      goto LABEL_33;
    }
    sourceString = (HSTRING__ *)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const wchar_t **)&sourceString,
      &targetRect->left,
      &targetRect->top,
      &targetRect->right,
      &targetRect->bottom);
    v33 = v57;
    if ( WindowsIsStringEmpty(v57) )
      StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(v33, 0LL);
    else
      StringRawBuffer = L"transparent";
    sourceString = (HSTRING__ *)StringRawBuffer;
    v57 = (HSTRING)WindowsGetStringRawBuffer(anchorClickUri.hstr_, 0LL);
    button2ActionUri = (wchar_t *)WindowsGetStringRawBuffer(button2Uri.hstr_, 0LL);
    button1ActionUri = (wchar_t *)WindowsGetStringRawBuffer(button1Uri.hstr_, 0LL);
    v72 = (wchar_t *)WindowsGetStringRawBuffer(escapedContentId.hstr_, 0LL);
    xmlContent = content.ptr_;
    v35 = WindowsGetStringRawBuffer(v60, 0LL);
    v36 = WindowsGetStringRawBuffer(v61, 0LL);
    v37 = WindowsGetStringRawBuffer(v62, 0LL);
    button2Label = WindowsGetStringRawBuffer(v63->TextLabel, 0LL);
    button1Label = WindowsGetStringRawBuffer(v64->TextLabel, 0LL);
    v40 = WindowsGetStringRawBuffer(v65, 0LL);
    v41 = WindowsGetStringRawBuffer(v58, 0LL);
    v42 = WindowsGetStringRawBuffer(string, 0LL);
    v31 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            xmlContent,
            v42,
            v72,
            v41,
            button1ActionUri,
            button2ActionUri,
            v69->Template,
            windowHandle,
            v67,
            v66,
            (const wchar_t *)v57,
            v40,
            button1Label,
            button2Label,
            v37,
            v36,
            (const wchar_t *)sourceString,
            v35,
            isUserInteractionRequiredForDismissal,
            isImageQualifiedForLightTheme);
    v24 = v31;
    if ( v31 < 0 )
    {
      v32 = 1293;
      goto LABEL_21;
    }
    toastFactory.ptr_ = 0LL;
    v76.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v76,
      RuntimeClass_Windows_UI_Notifications_ToastNotification,
      0x2Bu,
      0x2Au);
    v43 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v76.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&toastFactory);
    v24 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x510u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v43);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastFactory);
      goto LABEL_32;
    }
    ptr = toastFactory.ptr_;
    notification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    v45 = ptr->CreateToastNotification(ptr, content.ptr_, &notification.ptr_);
    v24 = v45;
    if ( v45 >= 0 )
    {
      v45 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(notification.ptr_, v74);
      v24 = v45;
      if ( v45 >= 0 )
      {
        v47 = notification.ptr_;
        v24 = 0;
        notification.ptr_ = 0LL;
        *v75 = v47;
        goto LABEL_30;
      }
      v46 = 1301;
    }
    else
    {
      v46 = 1299;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v46,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v45);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    goto LABEL_31;
  }
  v25 = 1256;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v25,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    updated);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&content);
  return v24;
}
