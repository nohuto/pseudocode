/*
 * XREFs of ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@QEAV23@@Details@WRL@Microsoft@@YAJPEAPEAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QEBQEAV45@@Z @ 0x180279F9C
 * Callers:
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027A964 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ @ 0x18027A248 (--0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAJPEAV23@@Z @ 0x18027CB78 (-RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAJPE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection * const>(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **ppvObject,
        CBaseTrayFlyoutExperienceManager::DebounceDetection **arg1)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v4; // rax
  int v5; // edi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v6; // rax
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v7; // rbx
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification> allocator; // [rsp+50h] [rbp+18h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Notification(v4);
    v7 = v6;
    object.ptr_ = v6;
    allocator.buffer_ = 0LL;
    v5 = CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::RuntimeClassInitialize(v6, *arg1);
    if ( v5 >= 0 )
    {
      if ( v7 )
        v7->AddRef(v7);
      *ppvObject = v7;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v5;
}
