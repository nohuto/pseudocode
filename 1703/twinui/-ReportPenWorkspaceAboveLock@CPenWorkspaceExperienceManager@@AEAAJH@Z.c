/*
 * XREFs of ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180274950
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180270FF0 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180275204 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007A4D4 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(
        CPenWorkspaceExperienceManager *this,
        int isRunning)
{
  int Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+78h] [rbp+38h] BYREF

  spActivationManager.ptr_ = (IAboveLockActivationManager *)this;
  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  Instance = CoCreateInstance(
               &GUID_94291a92_7486_487b_bc9a_206a12880f02,
               0LL,
               4u,
               &GUID_c59766f7_d190_4f69_a822_05ca45b201e7,
               (LPVOID *)&spLockAppHost.ptr_);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x337u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v5);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      goto LABEL_13;
    }
    spActivationManager.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    v7 = ptr->QueryService(
           ptr,
           &IID_IAboveLockActivationManager,
           &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
           (void **)&spActivationManager.ptr_);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = spActivationManager.ptr_->ReportActiveExperienceAboveLock(
             spActivationManager.ptr_,
             ALE_PenWorkSpace,
             isRunning);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v4 = 0;
        goto LABEL_11;
      }
      v8 = 828;
    }
    else
    {
      v8 = 826;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v7);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x334u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  return v4;
}
