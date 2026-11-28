/*
 * XREFs of ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1803D962C
 * Callers:
 *     ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ @ 0x1803D95E0 (-Dismiss@CCortanaExperienceFlow@@UEAAJXZ.c)
 *     ?StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x1803D9780 (-StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 *     ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x1803D9800 (-ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceFlow::GetExperienceManager(
        CCortanaExperienceFlow *this,
        IImmersiveLauncherCortana **ppImmersiveLauncher)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  IImmersiveLauncherCortana *v5; // rcx
  Microsoft::WRL::ComPtr<IImmersiveLauncherCortana> immersiveLauncher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+48h] [rbp+10h] BYREF

  immersiveLauncher.ptr_ = (IImmersiveLauncherCortana *)this;
  *ppImmersiveLauncher = 0LL;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  if ( Instance >= 0 )
  {
    immersiveLauncher.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveLauncher);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_ImmersiveLauncher,
                 &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
                 (void **)&immersiveLauncher.ptr_);
    if ( Instance >= 0 )
    {
      v5 = immersiveLauncher.ptr_;
      if ( immersiveLauncher.ptr_ )
      {
        immersiveLauncher.ptr_->AddRef(immersiveLauncher.ptr_);
        v5 = immersiveLauncher.ptr_;
      }
      *ppImmersiveLauncher = v5;
      Instance = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveLauncher);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  return (unsigned int)Instance;
}
