/*
 * XREFs of ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1805178A0
 * Callers:
 *     ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x180512C50 (-HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIA.c)
 *     ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x180512C90 (-HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18036ED18 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180371098 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_242fa5890953ff3568d67483eda05024_@@@Z @ 0x180510268 (--$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x180510B68 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_180510B68.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1805116C0 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x180511DAC (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?GetNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAAEBUSOFTLANDING_NOTIFICATION@2345@XZ @ 0x180512B84 (-GetNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAAEBUSOFTLANDING_NOTI.c)
 *     ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x180512E34 (-IsSoftLandingFollowUIAEnabled@@YA_NXZ.c)
 *     ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x180512F94 (-IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180512FD0 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180513A90 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180514E6C (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1805164A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x180516B4C (-_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1805173DC (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2)
{
  const WCHAR *StringRawBuffer; // rbx
  char v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  PCWSTR v8; // rax
  const unsigned __int16 *v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *Notification; // rax
  int v13; // eax
  __int64 v14; // rdx
  HSTRING v15; // rbx
  HSTRING v16; // rdi
  HSTRING v17; // rsi
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v18; // rax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v19; // r8
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v20; // r9
  HSTRING v21; // r10
  HSTRING v22; // r11
  int v23; // eax
  __int64 v24; // rdx
  struct IUIAutomationElement *v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v30; // [rsp+90h] [rbp-70h] BYREF
  HWND v31; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v32; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v33; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"UpdateCreative");
  v34[0] = (__int64)&SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v34, StringRawBuffer);
  v5 = 1;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
    || Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    goto LABEL_25;
  }
  v28 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(&v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v26 = 0LL;
    v9 = (const unsigned __int16 *)v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)LookupAnchorPosition(a2, v9, &v26, &v31) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, _QWORD, struct IUIAutomationElement *, int *))a2->lpVtbl->CompareElements)(
           a2,
           *((_QWORD *)this + 42),
           v26,
           &v27) >= 0
      && v27 )
    {
      v10 = *((_QWORD *)this + 42);
      *(_QWORD *)&v32.left = 0LL;
      *(_QWORD *)&v32.right = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v10 + 344LL))(v10, &v32);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E8,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_20;
      }
      if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v32) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 48, &SRWLock);
        if ( (unsigned __int8)IsSoftLandingFollowUIAEnabled() && !*((_DWORD *)this + 88) )
        {
          *(_QWORD *)&v33.left = 0LL;
          *(_QWORD *)&v33.right = 0LL;
          Notification = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(this);
          v13 = CalculateEdgeWeight(
                  (__int64)a2,
                  (__int64)v26,
                  *((_QWORD *)this + 43),
                  *((_DWORD *)Notification + 11),
                  &v33);
          v7 = v13;
          if ( v13 < 0 )
          {
            v14 = 754LL;
            goto LABEL_17;
          }
          v15 = (HSTRING)*((_QWORD *)this + 12);
          v16 = (HSTRING)*((_QWORD *)this + 9);
          v5 = 0;
          v17 = (HSTRING)*((_QWORD *)this + 10);
          v30 = this;
          v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(this);
          v13 = CreateAndShowNotification<_lambda_242fa5890953ff3568d67483eda05024_>(
                  v18,
                  *((HSTRING *)this + 6),
                  v31,
                  &v32,
                  &v33,
                  v17,
                  v16,
                  v20,
                  v19,
                  v15,
                  v22,
                  v21,
                  &v30);
          v7 = v13;
          if ( v13 < 0 )
          {
            v14 = 765LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v13);
            if ( SRWLock )
              ReleaseSRWLockExclusive(SRWLock);
            goto LABEL_19;
          }
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      else
      {
        v5 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_25:
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
      && v5
      && !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
    {
      v23 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 779LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_34;
      }
      v23 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(this);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 781LL;
        goto LABEL_32;
      }
    }
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v34);
    v7 = 0;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DC,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_34:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative((SoftLandingTelemetry::UpdateCreative *)v34);
  return v7;
}
