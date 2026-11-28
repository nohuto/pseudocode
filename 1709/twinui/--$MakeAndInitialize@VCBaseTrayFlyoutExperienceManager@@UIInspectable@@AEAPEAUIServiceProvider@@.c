/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180258D68
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18025C358 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x1802591A0 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        IInspectable **result,
        IServiceProvider **<args_0>,
        const wchar_t **<args_1>)
{
  CBaseTrayFlyoutExperienceManager *v6; // rax
  int v7; // edi
  CSimpleTempAppVisual *v8; // rax
  CBaseTrayFlyoutExperienceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager> allocator; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (CBaseTrayFlyoutExperienceManager *)operator new(0x1D8uLL, &std::nothrow);
  allocator.buffer_ = v6;
  object.ptr_ = v6;
  if ( v6 )
  {
    CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v6, 56, 57);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v8);
    allocator.buffer_ = 0LL;
    ptr = object.ptr_;
    v7 = object.ptr_->RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>);
    if ( v7 >= 0 )
      v7 = ptr->QueryInterface(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
