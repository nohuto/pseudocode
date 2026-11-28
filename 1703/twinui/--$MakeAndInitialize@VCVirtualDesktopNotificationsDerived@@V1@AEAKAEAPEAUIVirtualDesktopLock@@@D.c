/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNotificationsDerived@@V1@AEAKAEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopNotificationsDerived@@AEAKAEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BEB3C
 * Callers:
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BEAA0 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ @ 0x180076D84 (-InternalRelease@-$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ??0CVirtualDesktopNotificationsDerived@@QEAA@XZ @ 0x1800BEBD4 (--0CVirtualDesktopNotificationsDerived@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNotificationsDerived,CVirtualDesktopNotificationsDerived,unsigned long &,IVirtualDesktopLock * &>(
        CVirtualDesktopNotificationsDerived **ppvObject,
        unsigned int *arg1,
        IVirtualDesktopWindowMoveManager **arg2)
{
  unsigned int v3; // edi
  CVirtualDesktopNotificationsDerived *v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  CVirtualDesktopNotificationsDerived *v10; // rbx
  IVirtualDesktopWindowMoveManager *v11; // rdx
  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v7 = (CVirtualDesktopNotificationsDerived *)operator new(0x70uLL, &std::nothrow);
  if ( v7 )
  {
    CVirtualDesktopNotificationsDerived::CVirtualDesktopNotificationsDerived(v7);
    v8 = *arg1;
    v10 = (CVirtualDesktopNotificationsDerived *)v9;
    v11 = *arg2;
    object.ptr_ = (CVirtualDesktopNotificationsDerived *)v9;
    *(_DWORD *)(v9 + 96) = v8;
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v9 + 40),
      v11);
    v10->AddRef(v10);
    *ppvObject = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease(&object);
  return v3;
}
