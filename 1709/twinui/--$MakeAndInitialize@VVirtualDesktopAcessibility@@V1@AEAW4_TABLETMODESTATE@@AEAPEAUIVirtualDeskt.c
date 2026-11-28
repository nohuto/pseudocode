/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAcessibility@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18001F274
 * Callers:
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F18C (-VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificati.c)
 * Callees:
 *     ??0VirtualDesktopAcessibility@@QEAA@XZ @ 0x18001F4A8 (--0VirtualDesktopAcessibility@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x18001F594 (-RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktop.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D5C (-InternalRelease@-$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAcessibility,VirtualDesktopAcessibility,enum _TABLETMODESTATE &,IVirtualDesktopNotificationServicePrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
        VirtualDesktopAcessibility **result,
        _TABLETMODESTATE *<args_0>,
        IVirtualDesktopNotificationServicePrivate **<args_1>,
        IVirtualDesktopCollection **<args_2>,
        IVirtualDesktopManagerPrivate **<args_3>,
        IVirtualDesktopLock **<args_4>)
{
  VirtualDesktopAcessibility *v10; // rax
  VirtualDesktopAcessibility *v11; // rax
  VirtualDesktopAcessibility *v12; // rbx
  int v13; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (VirtualDesktopAcessibility *)operator new(0xF8uLL, &std::nothrow);
  if ( v10 )
  {
    VirtualDesktopAcessibility::VirtualDesktopAcessibility(v10);
    v12 = v11;
    object.ptr_ = v11;
    v13 = VirtualDesktopAcessibility::RuntimeClassInitialize(v11, *<args_0>, *<args_1>, *<args_2>, *<args_3>, *<args_4>);
    if ( v13 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
