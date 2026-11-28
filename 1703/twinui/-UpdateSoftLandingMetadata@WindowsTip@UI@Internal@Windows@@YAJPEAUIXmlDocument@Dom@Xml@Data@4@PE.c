/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG11W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18043B2B8
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@5111PEAPEAUIToastNotification@924@@Z @ 0x1804362B4 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804347EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1804390CC (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const wchar_t *contentId,
        const wchar_t *button1ActionUri,
        const wchar_t *button2ActionUri,
        Windows::Internal::UI::SoftLanding::SoftLandingTemplateType templateType,
        HWND__ *windowHandle,
        const tagRECT *targetRect,
        const tagRECT *edgeWeightRect,
        const wchar_t *anchorUri,
        const wchar_t *anchorText,
        const wchar_t *button1Label,
        const wchar_t *button2Label,
        const wchar_t *rating,
        const wchar_t *subtitle,
        const wchar_t *imageBgColor)
{
  HRESULT v19; // eax
  unsigned int v20; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  HRESULT v24; // eax
  unsigned int v25; // edx
  int v28; // [rsp+30h] [rbp-110h]
  int v29; // [rsp+38h] [rbp-108h]
  int v30; // [rsp+40h] [rbp-100h]
  int v31; // [rsp+48h] [rbp-F8h]
  int left; // [rsp+50h] [rbp-F0h]
  int top; // [rsp+58h] [rbp-E8h]
  int right; // [rsp+60h] [rbp-E0h]
  int bottom; // [rsp+68h] [rbp-D8h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNode; // [rsp+C0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+C8h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> xmlNodeSerializer; // [rsp+D0h] [rbp-70h] BYREF
  Windows::Internal::String xmldoc; // [rsp+D8h] [rbp-68h] BYREF
  const wchar_t *v40; // [rsp+E0h] [rbp-60h]
  const wchar_t *v41; // [rsp+E8h] [rbp-58h]
  const wchar_t *v42; // [rsp+F0h] [rbp-50h]
  const wchar_t *v43; // [rsp+F8h] [rbp-48h]
  const wchar_t *v44; // [rsp+100h] [rbp-40h]
  const wchar_t *v45; // [rsp+108h] [rbp-38h]
  const wchar_t *v46; // [rsp+110h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v47; // [rsp+118h] [rbp-28h] BYREF
  wchar_t softLandingInfo[2600]; // [rsp+140h] [rbp+0h] BYREF
  void *retaddr; // [rsp+15E8h] [rbp+14A8h]

  selector.ptr_ = 0LL;
  v46 = anchorUri;
  v45 = anchorText;
  v44 = button1Label;
  v43 = button2Label;
  v42 = rating;
  v41 = subtitle;
  v40 = imageBgColor;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v19 = xmlContent->QueryInterface(xmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v20 = v19;
  if ( v19 >= 0 )
  {
    toastNode.ptr_ = 0LL;
    ptr = selector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
    v47.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"toast", 6u, 5u);
    v22 = ptr->SelectSingleNode(ptr, v47.hstr_, &toastNode.ptr_);
    v20 = v22;
    if ( v22 < 0 )
    {
      v23 = 273;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v22);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
      goto LABEL_19;
    }
    memset_0(softLandingInfo, 0, sizeof(softLandingInfo));
    bottom = edgeWeightRect->bottom;
    right = edgeWeightRect->right;
    top = edgeWeightRect->top;
    left = edgeWeightRect->left;
    v31 = targetRect->bottom;
    v30 = targetRect->right;
    v29 = targetRect->top;
    v28 = targetRect->left;
    v22 = StringCchPrintfW(
            softLandingInfo,
            0xA28uLL,
            L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anc"
             "horUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s"
             "\" subtitle=\"%s\" imgBgColor=\"%s\"/>",
            contentId,
            templateType,
            windowHandle,
            v28,
            v29,
            v30,
            v31,
            left,
            top,
            right,
            bottom,
            v46,
            v45,
            button1ActionUri,
            button2ActionUri,
            v44,
            v43,
            v42,
            v41,
            v40);
    v20 = v22;
    if ( v22 < 0 )
    {
      v23 = 281;
      goto LABEL_9;
    }
    v22 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            toastNode.ptr_,
            (wchar_t *)L"hint-softlanding",
            softLandingInfo);
    v20 = v22;
    if ( v22 < 0 )
    {
      v23 = 283;
      goto LABEL_9;
    }
    xmldoc._hstring = 0LL;
    xmlNodeSerializer.ptr_ = 0LL;
    v24 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &toastNode,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&xmlNodeSerializer);
    v20 = v24;
    if ( v24 >= 0 )
    {
      v24 = xmlNodeSerializer.ptr_->GetXml(xmlNodeSerializer.ptr_, (HSTRING__ **)&xmldoc);
      v20 = v24;
      if ( v24 >= 0 )
      {
        v20 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSerializer);
        if ( xmldoc._hstring )
          WindowsDeleteString(xmldoc._hstring);
        goto LABEL_18;
      }
      v25 = 288;
    }
    else
    {
      v25 = 287;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v24);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x10Fu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v19);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v20;
}
