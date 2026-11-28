/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180279C5C
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18027D2A0 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18027A058 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        IInspectable **ppvObject,
        IServiceProvider **arg1,
        const wchar_t **arg2)
{
  CBaseTrayFlyoutExperienceManager *v6; // rax
  int v7; // edi
  CSimpleTempAppVisual *v8; // rax
  CBaseTrayFlyoutExperienceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> object; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager> allocator; // [rsp+78h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (CBaseTrayFlyoutExperienceManager *)operator new(0x1D8uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v6, 56, 57);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v8);
    allocator.buffer_ = 0LL;
    ptr = object.ptr_;
    v7 = object.ptr_->RuntimeClassInitialize(object.ptr_, *arg1, *arg2);
    if ( v7 >= 0 )
      v7 = ptr->QueryInterface(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppvObject);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v7;
}
