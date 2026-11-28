/*
 * XREFs of ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x18049F48C
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18049FF70 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18049F3EC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManag.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18049F598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18049FD0C (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804A0190 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_1804A0190.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
        IHostAppManager **result,
        const wchar_t **<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase> *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase> *v5; // rdi
  int v6; // ebx
  const _GUID *v7; // rdx
  bool v8; // r8
  HRESULT v9; // eax
  const wchar_t *v11; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  *result = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase> *)operator new(
                                                                                                     0x90uLL,
                                                                                                     &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>(v4);
    v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CXHHostAppManagerBase>::CXHHostAppManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::HostAppManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUnknown>::IUnknown::__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>_vtbl *)CredentialResetHostAppManager::`vftable';
    v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CXHHostAppManagerBase>::CXHHostAppManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::IHostAppManager::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>_vtbl *)CredentialResetHostAppManager::`vftable'{for `IHostAppManager'};
    v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CXHHostAppManagerBase>::CXHHostAppManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>::IFullscreenCloudExperienceManagerNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
    v9 = CXHHostAppManagerBase::Initialize(v5, v7, v8, *<args_0>, v11);
    v6 = v9;
    if ( v9 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x26Bu,
        "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        v9);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>>(
             v5,
             &GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881,
             (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
