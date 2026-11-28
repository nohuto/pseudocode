/*
 * XREFs of ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AEA70
 * Callers:
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AE9BC (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDesktopAppForMonitor(
        IUnknown *punkSite,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplication **ppApp)
{
  HRESULT Service; // edi
  IImmersiveApplicationArrayService *ptr; // rbx
  unsigned int v8; // esi
  IObjectArray *v9; // rbx
  IImmersiveApplication *v10; // rbx
  IImmersiveApplication *v11; // rax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spCurApp; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spCurMonitor; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spDesktopApps; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spAppArrayService; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cApps; // [rsp+90h] [rbp+40h] BYREF
  int fEqual; // [rsp+98h] [rbp+48h] BYREF

  *ppApp = 0LL;
  spAppArrayService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArrayService);
  Service = IUnknown_QueryService(
              punkSite,
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              (void **)&spAppArrayService.ptr_);
  if ( Service >= 0 )
  {
    spDesktopApps.ptr_ = 0LL;
    ptr = spAppArrayService.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktopApps);
    Service = ptr->GetAllApplicationsByAppID(ptr, L"Microsoft.Windows.Desktop", &spDesktopApps.ptr_);
    if ( Service >= 0 )
    {
      Service = -2147023728;
      spDesktopApps.ptr_->GetCount(spDesktopApps.ptr_, &cApps);
      v8 = 0;
      if ( cApps )
      {
        while ( 1 )
        {
          spCurApp.ptr_ = 0LL;
          spCurMonitor.ptr_ = 0LL;
          v9 = spDesktopApps.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
          if ( v9->GetAt(v9, v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spCurApp.ptr_) >= 0 )
          {
            v10 = spCurApp.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurMonitor);
            if ( v10->GetMonitor(v10, &spCurMonitor.ptr_) >= 0
              && pMonitor->IsEqual(pMonitor, spCurMonitor.ptr_, &fEqual) >= 0
              && fEqual )
            {
              break;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurMonitor);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
          if ( ++v8 >= cApps )
            goto LABEL_11;
        }
        v11 = spCurApp.ptr_;
        spCurApp.ptr_ = 0LL;
        Service = 0;
        *ppApp = v11;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurMonitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
      }
    }
LABEL_11:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktopApps);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArrayService);
  return (unsigned int)Service;
}
