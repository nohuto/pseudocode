/*
 * XREFs of ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800F5B28
 * Callers:
 *     ?CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x18004DC90 (-CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C8700 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?GetStartSize@CStartExperienceManager@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800FB410 (-GetStartSize@CStartExperienceManager@@UEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC840 (-QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManager::GetStartSize(
        CCortanaExperienceManager *this,
        struct Windows::Foundation::Size *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  CShellExperienceManagerFactory *v7; // rbx
  HRESULT v8; // eax
  int (*v9)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v13)(CStartExperienceManager *__hidden, struct Windows::Foundation::Size *); // rax
  int StartSize; // eax
  CStartExperienceManager *v15; // rcx
  struct IInspectable *v16; // rcx
  void (*Release)(void); // rax
  CShellExperienceManagerFactory *v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-60h]
  CStartExperienceManager *v23; // [rsp+30h] [rbp-50h] BYREF
  struct IInspectable *v24; // [rsp+38h] [rbp-48h] BYREF
  CShellExperienceManagerFactory *v25[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v25[1] = (CShellExperienceManagerFactory *)-2LL;
  v4 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x919,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v22);
    return v5;
  }
  v25[0] = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, CShellExperienceManagerFactory **))(**((_QWORD **)this + 93)
                                                                                            + 24LL))(
         *((_QWORD *)this + 93),
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         v25);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v7 = v25[0];
    string = 0LL;
    v8 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.StartMenu", 0x2Au, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      RaiseException(v8, 1u, 0, 0LL);
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v9 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)v7 + 48LL);
    if ( v9 == CShellExperienceManagerFactory::GetExperienceManager )
      ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v7, string, &v24);
    else
      ExperienceManager = ((__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v9)(
                            v7,
                            string,
                            &v24);
    v5 = ExperienceManager;
    string = 0LL;
    if ( ExperienceManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91D,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)ExperienceManager,
        v22);
LABEL_17:
      v16 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Release = (void (*)(void))v16->lpVtbl->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
            (__int64)v16,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release);
        else
          Release();
      }
      goto LABEL_20;
    }
    v23 = 0LL;
    QueryInterface = v24->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStartExperienceManager::QueryInterface )
      Interface = CStartExperienceManager::QueryInterface(
                    (CStartExperienceManager *)v24,
                    &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
                    (void **)&v23);
    else
      Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, CStartExperienceManager **))QueryInterface)(
                    v24,
                    &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
                    &v23);
    v5 = Interface;
    if ( Interface < 0 )
    {
      v21 = 2335LL;
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, struct Windows::Foundation::Size *))(*(_QWORD *)v23 + 96LL);
      if ( v13 == CStartExperienceManager::GetStartSize )
        StartSize = CStartExperienceManager::GetStartSize(v23, a2);
      else
        StartSize = v13(v23, a2);
      v5 = StartSize;
      if ( StartSize >= 0 )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v21 = 2336LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v5,
      v22);
LABEL_15:
    v15 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(CStartExperienceManager *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x91B,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    v22);
LABEL_20:
  v18 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    (*(void (__fastcall **)(CShellExperienceManagerFactory *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v5;
}
