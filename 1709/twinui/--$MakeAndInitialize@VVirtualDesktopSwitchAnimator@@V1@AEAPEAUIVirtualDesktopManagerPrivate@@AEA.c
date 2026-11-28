/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopSwitchAnimator@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x18006F71C
 * Callers:
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F0B8 (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B10 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopSwitchAnimator@@QEAA@XZ @ 0x180071834 (--0VirtualDesktopSwitchAnimator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopSwitchAnimator@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x180071884 (-RuntimeClassInitialize@VirtualDesktopSwitchAnimator@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopSwitchAnimator,VirtualDesktopSwitchAnimator,IVirtualDesktopManagerPrivate * &,IVirtualDesktopAnimationSyncNotificationServicePrivate * &>(
        VirtualDesktopSwitchAnimator **result,
        IVirtualDesktopManagerPrivate **<args_0>,
        IVirtualDesktopAnimationSyncNotificationServicePrivate **<args_1>)
{
  VirtualDesktopSwitchAnimator *v6; // rax
  IVirtualDesktopAnimationSyncNotificationServicePrivate *v7; // r8
  IVirtualDesktopManagerPrivate *v8; // rdx
  VirtualDesktopSwitchAnimator *v9; // rax
  VirtualDesktopSwitchAnimator *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopSwitchAnimator> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (VirtualDesktopSwitchAnimator *)operator new(0x20uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    VirtualDesktopSwitchAnimator::VirtualDesktopSwitchAnimator(v6);
    v7 = *<args_1>;
    v8 = *<args_0>;
    v10 = v9;
    object.ptr_ = v9;
    v11 = VirtualDesktopSwitchAnimator::RuntimeClassInitialize(v9, v8, v7);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement(&v10->refcount_);
      *result = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
