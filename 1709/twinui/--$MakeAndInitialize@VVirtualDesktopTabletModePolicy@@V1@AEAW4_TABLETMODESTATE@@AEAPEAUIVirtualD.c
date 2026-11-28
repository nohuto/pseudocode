/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModePolicy@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F4DC
 * Callers:
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F3CC (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180021B80 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180021C40 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F2FC (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopTabletModePolicy@@QEAA@XZ @ 0x18007162C (--0VirtualDesktopTabletModePolicy@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModePolicy,VirtualDesktopTabletModePolicy,enum _TABLETMODESTATE &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        VirtualDesktopTabletModePolicy **result,
        _TABLETMODESTATE *<args_0>,
        IVirtualDesktopCollection **<args_1>,
        IVirtualDesktopWindowMoveManager **<args_2>,
        IVirtualDesktopVisibilityPolicy **<args_3>,
        IVirtualDesktopLock **<args_4>)
{
  unsigned int v6; // r14d
  VirtualDesktopTabletModePolicy *v11; // rax
  VirtualDesktopTabletModePolicy *v12; // rax
  VirtualDesktopTabletModePolicy *v13; // rbp
  IVirtualDesktopWindowMoveManager *v14; // rbx
  IVirtualDesktopCollection *v15; // rdx
  IVirtualDesktopWindowMoveManager *v16; // rsi
  IVirtualDesktopVisibilityPolicy *v17; // rdi
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModePolicy> object; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  *result = 0LL;
  v11 = (VirtualDesktopTabletModePolicy *)operator new(0x70uLL, &std::nothrow);
  if ( v11 )
  {
    VirtualDesktopTabletModePolicy::VirtualDesktopTabletModePolicy(v11);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v16 = (IVirtualDesktopWindowMoveManager *)*<args_4>;
    v17 = *<args_3>;
    v12->m_tabletModeState = *<args_0>;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&v12->m_virtualDesktops, v15);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&v13->m_virtualDesktopManager,
      v14);
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&v13->m_virtualDesktopVisibilityPolicy, v17);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&v13->m_lock,
      v16);
    _InterlockedIncrement(&v13->refcount_);
    *result = v13;
    Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
