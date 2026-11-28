/*
 * XREFs of ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180194530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x1801942B0 (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUII.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::SubscribeToServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  RTL_SRWLOCK *v7; // rbx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  __int64 v11; // rdx
  struct IImmersiveWindowMessageService *v12; // [rsp+30h] [rbp-40h] BYREF
  struct IInspectable *v13; // [rsp+38h] [rbp-38h] BYREF
  CShellExperienceManagerFactory *v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 247LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 48),
         v12,
         (const WCHAR *)L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 72));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 249LL;
    goto LABEL_16;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 48),
         v12,
         L"SoftLandingManager.CleanupPresenterMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 250LL;
    goto LABEL_16;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CShellExperienceManagerFactory **))a2->QueryService)(
         a2,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &v14);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v13 = 0LL;
    v7 = (RTL_SRWLOCK *)v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v13);
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.SoftLanding",
      0x2Du,
      0x2Cu);
    v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING, struct IInspectable **))*((_QWORD *)v7->Ptr + 6);
    if ( v8 == CShellExperienceManagerFactory::GetExperienceManager )
      ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v7, v16, &v13);
    else
      ExperienceManager = v8(v7, v16, &v13);
    v5 = ExperienceManager;
    if ( ExperienceManager < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)ExperienceManager);
    else
      v5 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  return v5;
}
