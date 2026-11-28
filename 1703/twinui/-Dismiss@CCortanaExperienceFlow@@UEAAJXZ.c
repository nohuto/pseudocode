/*
 * XREFs of ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ @ 0x1803D95E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1803D962C (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::Dismiss(CCortanaExperienceFlow *this)
{
  CCortanaExperienceFlow *v1; // rcx
  int ExperienceManager; // ebx
  Microsoft::WRL::ComPtr<IImmersiveLauncherCortana> immersiveLauncher; // [rsp+38h] [rbp+10h] BYREF

  immersiveLauncher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveLauncher);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v1, &immersiveLauncher.ptr_);
  if ( ExperienceManager >= 0 )
    ExperienceManager = immersiveLauncher.ptr_->Hide(immersiveLauncher.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveLauncher);
  return (unsigned int)ExperienceManager;
}
