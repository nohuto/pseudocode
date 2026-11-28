/*
 * XREFs of ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x180442E40
 * Callers:
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1804433DC (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x180442EDC (--0FacadeWindow@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180443488 (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18044376C (-RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotifica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
        FacadeWindow **result,
        IImmersiveLauncher **<args_0>,
        IImmersiveMonitorNotificationService **<args_1>,
        ISwitchThumbnailDeviceManager **<args_2>)
{
  FacadeWindow *v8; // rax
  int v9; // edi
  ISwitchThumbnailDeviceManager *v10; // r9
  IImmersiveMonitorNotificationService *v11; // r8
  FacadeWindow *v12; // rax
  FacadeWindow *v13; // rbx
  IImmersiveLauncher *v14; // rdx
  Microsoft::WRL::ComPtr<FacadeWindow> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (FacadeWindow *)operator new(0x70uLL, &std::nothrow);
  if ( v8 )
  {
    FacadeWindow::FacadeWindow(v8);
    v10 = *<args_2>;
    v11 = *<args_1>;
    v13 = v12;
    v14 = *<args_0>;
    object.ptr_ = v12;
    v9 = FacadeWindow::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
