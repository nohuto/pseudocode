/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180437DE0
 * Callers:
 *     _lambda_a9bf3b995573ecb3f93bb8eee5258200_::operator() @ 0x1804357AC (_lambda_a9bf3b995573ecb3f93bb8eee5258200_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7af5289___ @ 0x180434A8C (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7a.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x180434E5C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x180435C7C (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180437840 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutoma.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x180438408 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x18043855C (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180439060 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  HRESULT v2; // eax
  int v3; // edi
  int Instance; // eax
  const wchar_t *StringRawBuffer; // rax
  HWND__ *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  HSTRING__ *hstr; // rdx
  HSTRING__ *anchorUri; // [rsp+30h] [rbp-41h]
  HSTRING__ *anchorText; // [rsp+38h] [rbp-39h]
  HSTRING__ *rating; // [rsp+50h] [rbp-21h]
  HSTRING__ *subtitle; // [rsp+58h] [rbp-19h]
  HSTRING__ *imageBgColor; // [rsp+60h] [rbp-11h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+78h] [rbp+7h] BYREF
  HWND__ *targetWindow; // [rsp+80h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> elementSearch; // [rsp+88h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+90h] [rbp+1Fh] BYREF
  tagRECT anchorRect; // [rsp+98h] [rbp+27h] BYREF
  tagRECT edgeWeightRect; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+47h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  elementSearch.ptr_ = 0LL;
  v19.ptr_ = 0LL;
  *(_QWORD *)&anchorRect.right = 0LL;
  *(_QWORD *)&edgeWeightRect.left = 0LL;
  *(_QWORD *)&edgeWeightRect.right = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>((ISoftLandingUiaSearch **)&v19);
  v3 = v2;
  if ( v2 >= 0 )
  {
    targetElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&targetElement.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x492u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        Instance);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
      goto LABEL_20;
    }
    targetWindow = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetWindow);
    StringRawBuffer = WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
    v3 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
           (IUIAutomation *)targetElement.ptr_,
           StringRawBuffer,
           (IUIAutomationElement **)&targetWindow,
           (HWND__ **)&elementSearch);
    if ( v3 >= 0 )
    {
      v6 = targetWindow;
      v7 = (*(__int64 (__fastcall **)(HWND__ *, int *))(*(_QWORD *)targetWindow + 344LL))(
             targetWindow,
             &anchorRect.right);
      v3 = v7;
      if ( v7 >= 0 )
      {
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, (const tagRECT *)&anchorRect.right);
        v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
               this,
               (HWND__ *)elementSearch.ptr_,
               (IUIAutomation *)targetElement.ptr_,
               (IUIAutomationElement *)v6);
        v3 = v7;
        if ( v7 >= 0 )
        {
          v7 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                 (IUIAutomation *)targetElement.ptr_,
                 (IUIAutomationElement *)v6,
                 this->m_windowElement.ptr_,
                 (Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference)this->m_bubble.Options,
                 (tagRECT *)&edgeWeightRect.right);
          v3 = v7;
          if ( v7 >= 0 )
          {
            hstr = this->m_contentId.hstr_;
            imageBgColor = this->m_imageBackGroundColor.hstr_;
            subtitle = this->m_subtitle.hstr_;
            rating = this->m_rating.hstr_;
            anchorText = this->m_anchorText.hstr_;
            anchorUri = this->m_anchorUri.hstr_;
            *(_QWORD *)&anchorRect.left = this;
            v7 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_f2258da4f4fe1a4bc0e26022a7af5289___(
                   &this->m_bubble,
                   hstr,
                   (HWND__ *)elementSearch.ptr_,
                   (tagRECT *)&anchorRect.right,
                   (tagRECT *)&edgeWeightRect.right,
                   anchorUri,
                   anchorText,
                   &this->m_button1,
                   &this->m_button2,
                   rating,
                   subtitle,
                   imageBgColor,
                   (const Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative::__l44::<lambda_f2258da4f4fe1a4bc0e26022a7af5289> *)&anchorRect);
            v3 = v7;
            if ( v7 >= 0 )
            {
              v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(
                     this,
                     TargetedContentInteraction_Impression);
              v3 = v7;
              if ( v7 >= 0 )
              {
                v3 = 0;
                goto LABEL_18;
              }
              v8 = 1190;
            }
            else
            {
              v8 = 1189;
            }
          }
          else
          {
            v8 = 1182;
          }
        }
        else
        {
          v8 = 1179;
        }
      }
      else
      {
        v8 = 1176;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v7);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetWindow);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x48Fu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v2);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v3;
}
