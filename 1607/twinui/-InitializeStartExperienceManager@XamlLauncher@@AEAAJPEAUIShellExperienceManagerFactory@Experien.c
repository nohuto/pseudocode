/*
 * XREFs of ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD3AC
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800FD1B0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD77C (--$As@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@.c)
 *     ?add_DismissRequested@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800FC040 (-add_DismissRequested@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperience.c)
 *     ?add_Destroyed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800FC0C0 (-add_Destroyed@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManager.c)
 *     ?add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800FC100 (-add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManag.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_066c5afaf12872736656808284c3483e_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_066c5afaf12872736656808284c3483e_@@@Z @ 0x180190440 (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Inter_ea_180190440.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_dd4f4d3c0f8c85090e9a2d580c29a7c9_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_dd4f4d3c0f8c85090e9a2d580c29a7c9_@@@Z @ 0x1801904AC (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Inter_ea_1801904AC.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_7359e0803aedee16a51891e7361f04b1_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_7359e0803aedee16a51891e7361f04b1_@@@Z @ 0x180190518 (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Inter_ea_180190518.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::InitializeStartExperienceManager(
        XamlLauncher *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2)
{
  int (*v4)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  unsigned int v6; // r14d
  IUnknown **v7; // r15
  int v8; // eax
  IUnknown *v9; // rcx
  struct IUnknown *v10; // rdi
  struct IUnknown **v11; // r8
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  int v13; // eax
  IUnknown *v14; // rcx
  struct IUnknown *v15; // rsi
  struct IUnknown **v16; // r8
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v18; // eax
  IUnknown *v19; // rcx
  struct IUnknown **v20; // r8
  struct IUnknown *v21; // rbx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  int v23; // eax
  volatile int *v24; // rdx
  ULONG (__cdecl *v25)(IUnknown *__hidden); // rax
  ULONG (__cdecl *v26)(IUnknown *__hidden); // rax
  ULONG (__cdecl *v27)(IUnknown *__hidden); // rax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  struct IUnknown *v31; // [rsp+20h] [rbp-40h] BYREF
  struct IInspectable *v32; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v34; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v32 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v32);
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v4 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(a2, v34, &v32);
  else
    ExperienceManager = ((__int64 (__fastcall *)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v4)(
                          a2,
                          v34,
                          &v32);
  v6 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v29 = (unsigned int)ExperienceManager;
    v30 = 524LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v29,
      (int)v31);
    goto LABEL_24;
  }
  v7 = (IUnknown **)((char *)this + 88);
  v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IStartExperienceManager>(
         (CStartExperienceManager **)&v32,
         (void **)this + 11);
  v6 = v8;
  if ( v8 < 0 )
  {
    v29 = (unsigned int)v8;
    v30 = 525LL;
    goto LABEL_30;
  }
  IUnknown_SetSite(*v7, *((IUnknown **)this + 1));
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_066c5afaf12872736656808284c3483e_>(
    &v31,
    this);
  v9 = *v7;
  v10 = v31;
  v11 = (struct IUnknown **)((char *)this + 160);
  AddRef = (*v7)->__vftable[8].AddRef;
  if ( (char *)AddRef == (char *)CStartExperienceManager::add_NotifyFocus )
    v13 = CStartExperienceManager::add_NotifyFocus((__int64)v9, v31, v11);
  else
    v13 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *, struct IUnknown **))AddRef)(v9, v31, v11);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x218,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v13,
      (int)v31);
  }
  else
  {
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_dd4f4d3c0f8c85090e9a2d580c29a7c9_>(
      &v31,
      this);
    v14 = *v7;
    v15 = v31;
    v16 = (struct IUnknown **)((char *)this + 168);
    QueryInterface = (*v7)->__vftable[9].QueryInterface;
    if ( (char *)QueryInterface == (char *)CStartExperienceManager::add_DismissRequested )
      v18 = CStartExperienceManager::add_DismissRequested((__int64)v14, v31, v16);
    else
      v18 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *, struct IUnknown **))QueryInterface)(v14, v31, v16);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x223,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v18,
        (int)v31);
    }
    else
    {
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_7359e0803aedee16a51891e7361f04b1_>(
        &v31,
        this);
      v19 = *v7;
      v20 = (struct IUnknown **)((char *)this + 176);
      v21 = v31;
      Release = (*v7)->__vftable[7].Release;
      if ( (char *)Release == (char *)CStartExperienceManager::add_Destroyed )
        v23 = CStartExperienceManager::add_Destroyed((__int64)v19, v31, v20);
      else
        v23 = ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *, struct IUnknown **))Release)(v19, v31, v20);
      v6 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x239,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v23,
          (int)v31);
      else
        v6 = 0;
      if ( v21 )
      {
        v25 = v21->Release;
        if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v21,
            v24);
        else
          ((void (__fastcall *)(struct IUnknown *))v25)(v21);
      }
    }
    if ( v15 )
    {
      v26 = v15->Release;
      if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v15,
          v24);
      else
        ((void (__fastcall *)(struct IUnknown *))v26)(v15);
    }
  }
  if ( v10 )
  {
    v27 = v10->Release;
    if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v10,
        v24);
    else
      ((void (__fastcall *)(struct IUnknown *))v27)(v10);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v32);
  return v6;
}
