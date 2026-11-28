/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180351938
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1803522CC (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180068B08 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x180351C1C (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180352614 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
        EnterpriseChromeManager **a1,
        struct IApplicationViewCollection **a2,
        struct IImmersiveApplicationNotificationService **a3)
{
  void *v6; // rax
  int v7; // edi
  EnterpriseChromeManager *v8; // rbx
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  EnterpriseChromeManager *v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = EnterpriseChromeManager::EnterpriseChromeManager((EnterpriseChromeManager *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = EnterpriseChromeManager::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
      *a1 = v8;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
