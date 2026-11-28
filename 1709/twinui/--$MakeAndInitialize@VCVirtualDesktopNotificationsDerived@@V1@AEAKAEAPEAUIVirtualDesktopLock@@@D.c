/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNotificationsDerived@@V1@AEAKAEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopNotificationsDerived@@AEAKAEAPEAUIVirtualDesktopLock@@@Z @ 0x180020A44
 * Callers:
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FB68 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CVirtualDesktopNotificationsDerived@@QEAA@XZ @ 0x1800209C8 (--0CVirtualDesktopNotificationsDerived@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FB4 (-InternalRelease@-$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNotificationsDerived,CVirtualDesktopNotificationsDerived,unsigned long &,IVirtualDesktopLock * &>(
        CVirtualDesktopNotificationsDerived **result,
        unsigned int *<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>)
{
  unsigned int v5; // edi
  CVirtualDesktopNotificationsDerived *v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  CVirtualDesktopNotificationsDerived *v10; // rbx
  IVirtualDesktopWindowMoveManager *v11; // rdx
  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> object; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  *result = 0LL;
  v7 = (CVirtualDesktopNotificationsDerived *)operator new(0x88uLL, &std::nothrow);
  if ( v7 )
  {
    CVirtualDesktopNotificationsDerived::CVirtualDesktopNotificationsDerived(v7);
    v8 = *<args_0>;
    v10 = (CVirtualDesktopNotificationsDerived *)v9;
    v11 = *<args_1>;
    object.ptr_ = (CVirtualDesktopNotificationsDerived *)v9;
    *(_DWORD *)(v9 + 120) = v8;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v9 + 64),
      v11);
    v10->AddRef(v10);
    *result = v10;
    Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
