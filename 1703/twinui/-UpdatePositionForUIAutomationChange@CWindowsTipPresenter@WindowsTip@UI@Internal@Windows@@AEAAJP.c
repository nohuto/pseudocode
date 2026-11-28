/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x180437570 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAut.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1804375B0 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9D70 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F9E14 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___ @ 0x180434828 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x180434E5C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180435688 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x180435C7C (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x18043773C (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x180437770 (-IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x180437808 (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180437840 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutoma.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180439060 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x18043A0B8 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18043BC10 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomation *uiAutomation)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  char v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  PCWSTR v9; // rax
  const wchar_t *v10; // rbx
  IUIAutomationElement *ptr; // rcx
  HRESULT v12; // eax
  Windows::Internal::UI::SoftLanding::SoftLandingOptions Options; // r9d
  IUIAutomationElement *v14; // r8
  HRESULT v15; // eax
  unsigned int v16; // edx
  HSTRING__ *hstr; // rdx
  HRESULT v18; // edx
  HRESULT v19; // eax
  HSTRING__ *anchorUri; // [rsp+28h] [rbp-D8h]
  HSTRING__ *anchorText; // [rsp+30h] [rbp-D0h]
  HSTRING__ *rating; // [rsp+48h] [rbp-B8h]
  HSTRING__ *subtitle; // [rsp+50h] [rbp-B0h]
  HSTRING__ *imageBgColor; // [rsp+58h] [rbp-A8h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> elementSearch; // [rsp+78h] [rbp-88h] BYREF
  int sameElement; // [rsp+80h] [rbp-80h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange::__l37::<lambda_5dcbb29ff649722835bb2b2b849dbd24> action; // [rsp+90h] [rbp-70h] BYREF
  HWND__ *targetWindow; // [rsp+98h] [rbp-68h] BYREF
  tagRECT targetElementRect; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT edgeWeightRect; // [rsp+B0h] [rbp-50h] BYREF
  SoftLandingTelemetry::UpdateCreative activity; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+228h] [rbp+128h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_contentId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UpdateCreative",
    v5);
  activity.__vftable = (SoftLandingTelemetry::UpdateCreative_vtbl *)SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity(&activity, StringRawBuffer);
  v6 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible(this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn(this) )
  {
    elementSearch.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementSearch);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(&elementSearch.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x383u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v7);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementSearch);
      goto LABEL_29;
    }
    v9 = WindowsGetStringRawBuffer(this->m_visualObject.hstr_, 0LL);
    targetElement.ptr_ = 0LL;
    v10 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                uiAutomation,
                v10,
                &targetElement.ptr_,
                &targetWindow) >= 0
      && uiAutomation->CompareElements(uiAutomation, this->m_targetElement.ptr_, targetElement.ptr_, &sameElement) >= 0
      && sameElement )
    {
      ptr = this->m_targetElement.ptr_;
      *(_QWORD *)&targetElementRect.left = 0LL;
      *(_QWORD *)&targetElementRect.right = 0LL;
      v12 = ptr->get_CurrentBoundingRectangle(ptr, &targetElementRect);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x38Fu,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v12);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
        goto LABEL_19;
      }
      if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &targetElementRect) )
      {
        wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock, &lock);
        if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled()
          && this->m_state == Shown )
        {
          Options = this->m_bubble.Options;
          v14 = this->m_windowElement.ptr_;
          *(_QWORD *)&edgeWeightRect.left = 0LL;
          *(_QWORD *)&edgeWeightRect.right = 0LL;
          v15 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                  uiAutomation,
                  targetElement.ptr_,
                  v14,
                  (Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference)Options,
                  &edgeWeightRect);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 921;
LABEL_17:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v16,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
            goto LABEL_18;
          }
          v6 = 0;
          hstr = this->m_contentId.hstr_;
          imageBgColor = this->m_imageBackGroundColor.hstr_;
          subtitle = this->m_subtitle.hstr_;
          rating = this->m_rating.hstr_;
          anchorText = this->m_anchorText.hstr_;
          anchorUri = this->m_anchorUri.hstr_;
          action.__this = this;
          v15 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_5dcbb29ff649722835bb2b2b849dbd24___(
                  &this->m_bubble,
                  hstr,
                  targetWindow,
                  &targetElementRect,
                  &edgeWeightRect,
                  anchorUri,
                  anchorText,
                  &this->m_button1,
                  &this->m_button2,
                  rating,
                  subtitle,
                  imageBgColor,
                  &action);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 932;
            goto LABEL_17;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
      }
      else
      {
        v6 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&elementSearch);
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible(this)
    && v6
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn(this)
    && (v19 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this), v8 = v19, v19 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3B2u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v19);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v18);
    v8 = 0;
  }
LABEL_29:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(&activity);
  return v8;
}
