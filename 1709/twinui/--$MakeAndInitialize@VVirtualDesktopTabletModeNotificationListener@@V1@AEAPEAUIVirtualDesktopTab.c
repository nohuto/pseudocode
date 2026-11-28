/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopTabletModeNotificationListener@@V1@AEAPEAUIVirtualDesktopTabletModePolicy@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModeNotificationListener@@AEAPEAUIVirtualDesktopTabletModePolicy@@AEAPEAUIServiceProvider@@@Z @ 0x18006F668
 * Callers:
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F01C (-VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F5BC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopTabletModeNotificationListener@@QEAAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@@Z @ 0x18007123C (-RuntimeClassInitialize@VirtualDesktopTabletModeNotificationListener@@QEAAJPEAUIVirtualDesktopTa.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITabletModeChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1800712A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITabletModeChangeListener@@@WRL@Micro.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModeNotificationListener,VirtualDesktopTabletModeNotificationListener,IVirtualDesktopTabletModePolicy * &,IServiceProvider * &>(
        VirtualDesktopTabletModeNotificationListener **result,
        IVirtualDesktopTabletModePolicy **<args_0>,
        IServiceProvider **<args_1>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener> *v6; // rax
  VirtualDesktopTabletModeNotificationListener *v7; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener> *)operator new(0x20uLL, &std::nothrow);
  v7 = (VirtualDesktopTabletModeNotificationListener *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener>(v6);
    object.ptr_ = v7;
    v7->__vftable = (VirtualDesktopTabletModeNotificationListener_vtbl *)VirtualDesktopTabletModeNotificationListener::`vftable';
    v7->m_tabletModePolicy.ptr_ = 0LL;
    v7->m_immersiveShell.ptr_ = 0LL;
    v8 = VirtualDesktopTabletModeNotificationListener::RuntimeClassInitialize(v7, *<args_0>, *<args_1>);
    if ( v8 >= 0 )
    {
      if ( v7 )
        v7->AddRef(v7);
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
