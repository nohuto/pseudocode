/*
 * XREFs of ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x18044046C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18043E3AC (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x180367FD0 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804347EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043F354 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall UpdateSoftLandingMetadata(
        Windows::Data::Xml::Dom::IXmlDocument *pXmlContent,
        const wchar_t *campaignId,
        const wchar_t *button1ActionUri,
        const wchar_t *button2ActionUri,
        Windows::Internal::UI::SoftLanding::SoftLandingTemplateType templateType,
        HWND__ *hWnd,
        const tagRECT *prcTarget,
        const tagRECT *prcEdgeWeight,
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
  HSTRING__ **v22; // rax
  HRESULT v23; // eax
  unsigned int v24; // edx
  HRESULT v25; // eax
  unsigned int v26; // edx
  int v29; // [rsp+30h] [rbp-110h]
  int v30; // [rsp+38h] [rbp-108h]
  int v31; // [rsp+40h] [rbp-100h]
  int v32; // [rsp+48h] [rbp-F8h]
  int left; // [rsp+50h] [rbp-F0h]
  int top; // [rsp+58h] [rbp-E8h]
  int right; // [rsp+60h] [rbp-E0h]
  int bottom; // [rsp+68h] [rbp-D8h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spToastNode; // [rsp+C0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> spSelector; // [rsp+C8h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> spXmlNodeSerializer; // [rsp+D0h] [rbp-70h] BYREF
  Windows::Internal::String xmldoc; // [rsp+D8h] [rbp-68h] BYREF
  const wchar_t *v41; // [rsp+E0h] [rbp-60h]
  const wchar_t *v42; // [rsp+E8h] [rbp-58h]
  const wchar_t *v43; // [rsp+F0h] [rbp-50h]
  const wchar_t *v44; // [rsp+F8h] [rbp-48h]
  const wchar_t *v45; // [rsp+100h] [rbp-40h]
  const wchar_t *v46; // [rsp+108h] [rbp-38h]
  const wchar_t *v47; // [rsp+110h] [rbp-30h]
  Windows::Internal::StringReference v48; // [rsp+118h] [rbp-28h] BYREF
  wchar_t szSoftLandingInfo[1824]; // [rsp+140h] [rbp+0h] BYREF
  void *retaddr; // [rsp+FD8h] [rbp+E98h]

  spSelector.ptr_ = 0LL;
  v47 = anchorUri;
  v46 = anchorText;
  v45 = button1Label;
  v44 = button2Label;
  v43 = rating;
  v42 = subtitle;
  v41 = imageBgColor;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelector);
  v19 = pXmlContent->QueryInterface(pXmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&spSelector);
  v20 = v19;
  if ( v19 >= 0 )
  {
    spToastNode.ptr_ = 0LL;
    ptr = spSelector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNode);
    Windows::Internal::StringReference::StringReference(&v48, (const wchar_t (*)[6])L"toast");
    v23 = ptr->SelectSingleNode(ptr, *v22, &spToastNode.ptr_);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 326;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v23);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNode);
      goto LABEL_19;
    }
    memset_0(szSoftLandingInfo, 0, 0xE38uLL);
    bottom = prcEdgeWeight->bottom;
    right = prcEdgeWeight->right;
    top = prcEdgeWeight->top;
    left = prcEdgeWeight->left;
    v32 = prcTarget->bottom;
    v31 = prcTarget->right;
    v30 = prcTarget->top;
    v29 = prcTarget->left;
    v23 = StringCchPrintfW(
            szSoftLandingInfo,
            0x71CuLL,
            L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anc"
             "horUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s"
             "\" subtitle=\"%s\" imgBgColor=\"%s\"/>",
            campaignId,
            templateType,
            hWnd,
            v29,
            v30,
            v31,
            v32,
            left,
            top,
            right,
            bottom,
            v47,
            v46,
            button1ActionUri,
            button2ActionUri,
            v45,
            v44,
            v43,
            v42,
            v41);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 334;
      goto LABEL_9;
    }
    v23 = SetNodeAttribute(spToastNode.ptr_, L"hint-softlanding", szSoftLandingInfo);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 336;
      goto LABEL_9;
    }
    xmldoc._hstring = 0LL;
    spXmlNodeSerializer.ptr_ = 0LL;
    v25 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &spToastNode,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&spXmlNodeSerializer);
    v20 = v25;
    if ( v25 >= 0 )
    {
      v25 = spXmlNodeSerializer.ptr_->GetXml(spXmlNodeSerializer.ptr_, (HSTRING__ **)&xmldoc);
      v20 = v25;
      if ( v25 >= 0 )
      {
        v20 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spXmlNodeSerializer);
        if ( xmldoc._hstring )
          WindowsDeleteString(xmldoc._hstring);
        goto LABEL_18;
      }
      v26 = 341;
    }
    else
    {
      v26 = 340;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v26,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v25);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x144u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v19);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelector);
  return v20;
}
