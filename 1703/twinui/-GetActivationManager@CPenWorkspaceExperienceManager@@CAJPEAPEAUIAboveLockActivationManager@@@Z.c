/*
 * XREFs of ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18027139C
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x180270810 (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x18027206C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007A4D4 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPenWorkspaceExperienceManager::GetActivationManager(
        IAboveLockActivationManager **activationManager)
{
  int Instance; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v6; // eax
  IAboveLockActivationManager *v7; // rax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+70h] [rbp+30h] BYREF

  *activationManager = 0LL;
  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  Instance = CoCreateInstance(
               &GUID_94291a92_7486_487b_bc9a_206a12880f02,
               0LL,
               4u,
               &GUID_c59766f7_d190_4f69_a822_05ca45b201e7,
               (LPVOID *)&spLockAppHost.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider);
    v3 = v4;
    if ( v4 >= 0 )
    {
      spActivationManager.ptr_ = 0LL;
      ptr = spServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
      v6 = ptr->QueryService(
             ptr,
             &IID_IAboveLockActivationManager,
             &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
             (void **)&spActivationManager.ptr_);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v7 = spActivationManager.ptr_;
        if ( spActivationManager.ptr_ )
        {
          spActivationManager.ptr_->AddRef(spActivationManager.ptr_);
          v7 = spActivationManager.ptr_;
        }
        *activationManager = v7;
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5ADu,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5AAu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5A7u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  return v3;
}
