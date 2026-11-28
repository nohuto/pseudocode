/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1805164A0
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x18050F120 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--operator().c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180516864 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1805178A0 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180512200 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1805166A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 48, &SRWLock);
  if ( *((_BYTE *)this + 357) )
  {
    v2 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x439,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_17;
  }
  v11 = 0LL;
  if ( !*((_QWORD *)this + 39)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11),
        (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
               (__int64 *)this + 39,
               v3,
               &v11) < 0)
    || !v11 )
  {
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*((HSTRING *)this + 6));
    v2 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x448,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v12 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v15,
         &v12);
  v2 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v5 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&hstringHeader,
      c_szSoftLandingAppIdentity);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 56LL))(
           v5,
           hstringHeader.Reserved.Reserved1,
           &v10);
    v2 = v6;
    if ( v6 < 0 )
    {
      v7 = 1090LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      goto LABEL_13;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, v11);
    v2 = v6;
    if ( v6 < 0 )
    {
      v7 = 1092LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_15:
    *((_BYTE *)this + 357) = 1;
    v2 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43F,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
LABEL_17:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
