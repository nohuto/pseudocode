/*
 * XREFs of ??$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_242fa5890953ff3568d67483eda05024_@@@Z @ 0x180510268
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1805178A0 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF8C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180517020 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 */

__int64 __fastcall CreateAndShowNotification<_lambda_242fa5890953ff3568d67483eda05024_>(
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        HWND a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HSTRING a6,
        HSTRING a7,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        HSTRING a10,
        HSTRING a11,
        HSTRING a12,
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **a13)
{
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  struct Windows::UI::Notifications::IToastNotification *v27; // [rsp+70h] [rbp-81h] BYREF
  __int64 v28; // [rsp+78h] [rbp-79h] BYREF
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v29; // [rsp+80h] [rbp-71h] BYREF
  HSTRING v30; // [rsp+88h] [rbp-69h]
  HSTRING v31; // [rsp+90h] [rbp-61h]
  HSTRING v32; // [rsp+98h] [rbp-59h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v33; // [rsp+A0h] [rbp-51h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v34; // [rsp+A8h] [rbp-49h]
  HSTRING v35; // [rsp+B0h] [rbp-41h]
  HSTRING v36; // [rsp+B8h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v29 = 0LL;
  v38 = 0LL;
  v36 = a6;
  v35 = a7;
  v34 = a8;
  v33 = a9;
  v32 = a10;
  v31 = a11;
  v30 = a12;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v38,
          (__int64 *)&v29);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v19 = CreateNotification(a1, a2, v29, a3, a4, a5, v36, v35, v34, v33, v32, v31, v30, &v27);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 367LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v20);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_16;
    }
    v22 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(*a13, v27);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FD,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v22);
      v20 = v18;
      v21 = 369LL;
      goto LABEL_7;
    }
    v28 = 0LL;
    v23 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&hstringHeader,
      c_szSoftLandingAppIdentity);
    v24 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *))(*(_QWORD *)v23 + 56LL))(
            v23,
            hstringHeader.Reserved.Reserved1,
            &v28);
    v18 = v24;
    if ( v24 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v28 + 48LL))(
              v28,
              v27);
      v18 = v24;
      if ( v24 >= 0 )
      {
        v18 = 0;
        goto LABEL_14;
      }
      v25 = 374LL;
    }
    else
    {
      v25 = 372LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v24);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16B,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v17);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v18;
}
