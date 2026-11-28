/*
 * XREFs of ?_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z @ 0x1801D3558
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CA7F0 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CAA60 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801CB070 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801CB3E0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISignInStateManager@Internal@System@Windows@@@?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISignInStateManager@Internal@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BDE44 (--$As@UISignInStateManager@Internal@System@Windows@@@-$ComPtr@UIUserManagerStatics@Internal@Syst.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BEB60 (--$GetActivationFactory@V-$ComPtr@UIUserManagerStatics@Internal@System@Windows@@@WRL@Microsoft@@.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1801C7DB8 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::_ValidateUserAndSetError(Windows::System::IUser *user)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  HRESULT CallingProcessUserContext; // eax
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::System::Internal::ISignInStateManager> signInStateManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics> userManagerStatics; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 callerUserContext; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 targetUserContext[2]; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  targetUserContext[1] = -2LL;
  v2 = CBrokeredLauncher::_ValidatePointerAndSetError(user);
  v3 = v2;
  if ( v2 >= 0 )
  {
    userManagerStatics.ptr_ = 0LL;
    v12.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v12,
      RuntimeClass_Windows_System_Internal_UserManager,
      0x24u,
      0x23u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>>(
           v12.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics> >)&userManagerStatics);
    v3 = v4;
    v12.hstr_ = 0LL;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x256u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v4);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&userManagerStatics);
      return v3;
    }
    signInStateManager.ptr_ = 0LL;
    CallingProcessUserContext = Microsoft::WRL::ComPtr<Windows::System::Internal::IUserManagerStatics>::As<Windows::System::Internal::ISignInStateManager>(
                                  &userManagerStatics,
                                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::Internal::ISignInStateManager> >)&signInStateManager);
    v3 = CallingProcessUserContext;
    if ( CallingProcessUserContext >= 0 )
    {
      targetUserContext[0] = 0LL;
      CallingProcessUserContext = signInStateManager.ptr_->GetHandleForUser(
                                    signInStateManager.ptr_,
                                    user,
                                    targetUserContext);
      v3 = CallingProcessUserContext;
      if ( CallingProcessUserContext >= 0 )
      {
        callerUserContext = 0LL;
        CallingProcessUserContext = UserAwareCallerIdentity::GetCallingProcessUserContext(&callerUserContext);
        v3 = CallingProcessUserContext;
        if ( CallingProcessUserContext >= 0 )
        {
          if ( targetUserContext[0] == callerUserContext )
          {
            v3 = 0;
          }
          else
          {
            v12.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v12, L"user", 5u, 4u);
            v3 = -2147024809;
            RoOriginateError(2147942487LL, v12.hstr_);
            v12.hstr_ = 0LL;
          }
          goto LABEL_15;
        }
        v6 = 607;
      }
      else
      {
        v6 = 604;
      }
    }
    else
    {
      v6 = 601;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessUserContext);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&signInStateManager);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x253u,
    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    v2);
  return v3;
}
