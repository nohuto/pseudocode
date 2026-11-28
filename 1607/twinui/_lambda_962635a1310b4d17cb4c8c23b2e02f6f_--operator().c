/*
 * XREFs of _lambda_962635a1310b4d17cb4c8c23b2e02f6f_::operator() @ 0x1805117F0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805137A0 (-Run@-$CTaskWrapper@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x18050FB6C (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     ??$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@Z @ 0x180510740 (--$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1805129E0 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall lambda_962635a1310b4d17cb4c8c23b2e02f6f_::operator()(__int64 a1)
{
  __int64 v1; // rax
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v3; // rcx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // eax
  UINT v8; // eax
  const char *v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    v3 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(v1 + 8);
  else
    v3 = 0LL;
  v4 = CreateAndShowNotification<_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_>(v3, *(HSTRING *)(*(_QWORD *)a1 + 8LL));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x474,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v8 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v8) != 0) )
    {
      v10 = PostImmersiveShellMessage(v8, (void *)*(unsigned int *)(a1 + 16));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x474,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v10);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x474,
               (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x474,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
