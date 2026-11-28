/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopManager@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800AE7A0
 * Callers:
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE6F8 (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 * Callees:
 *     ??0CVirtualDesktopManager@@QEAA@XZ @ 0x180034F7C (--0CVirtualDesktopManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x18003518C (-RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DCC (-InternalRelease@-$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopManager,CVirtualDesktopManager,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopNotification * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopPersistence * &,IVirtualDesktopLock * &>(
        CVirtualDesktopManager **result,
        IVirtualDesktopCollection **<args_0>,
        IVirtualDesktopVisibilityPolicy **<args_1>,
        IVirtualDesktopNotification **<args_2>,
        IVirtualDesktopForegroundPolicy **<args_3>,
        IVirtualDesktopPersistence **<args_4>,
        IVirtualDesktopLock **<args_5>)
{
  CVirtualDesktopManager *v11; // rax
  CVirtualDesktopManager *v12; // rax
  CVirtualDesktopManager *v13; // rbx
  int v14; // edi
  Microsoft::WRL::ComPtr<CVirtualDesktopManager> object; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]

  v17 = -2LL;
  *result = 0LL;
  v11 = (CVirtualDesktopManager *)operator new(0x88uLL, &std::nothrow);
  if ( v11 )
  {
    CVirtualDesktopManager::CVirtualDesktopManager(v11);
    v13 = v12;
    object.ptr_ = v12;
    v14 = CVirtualDesktopManager::RuntimeClassInitialize(
            v12,
            *<args_0>,
            *<args_1>,
            *<args_2>,
            (IVirtualDesktopWindowMoveManager *)*<args_3>,
            *<args_4>,
            (IVirtualDesktopWindowMoveManager *)*<args_5>);
    if ( v14 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
