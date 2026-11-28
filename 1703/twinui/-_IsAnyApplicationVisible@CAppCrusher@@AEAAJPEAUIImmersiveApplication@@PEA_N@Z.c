/*
 * XREFs of ?_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z @ 0x1801A12F4
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x18019FC70 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_IsAnyApplicationVisible(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        bool *pfVisible)
{
  HRESULT Service; // ebx
  IImmersiveApplicationArrayService *ptr; // rbx
  unsigned int v8; // edi
  IObjectArray *v9; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppArrayService; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+40h] [rbp-20h] BYREF
  unsigned int cApps; // [rsp+80h] [rbp+20h] BYREF
  int fVisible; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+98h] [rbp+38h] BYREF

  spImmAppArrayService.ptr_ = 0LL;
  *pfVisible = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              (void **)&spImmAppArrayService.ptr_);
  if ( Service >= 0 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    Service = pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId);
    if ( Service >= 0 )
    {
      spAppArray.ptr_ = 0LL;
      ptr = spImmAppArrayService.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
      Service = ptr->GetAllApplicationsByAppID(ptr, spszAppId._pszStringData, &spAppArray.ptr_);
      if ( Service >= 0 )
      {
        v8 = 0;
        Service = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps);
        if ( cApps )
        {
          while ( 1 )
          {
            spApp.ptr_ = 0LL;
            v9 = spAppArray.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
            Service = v9->GetAt(v9, v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp.ptr_);
            if ( Service >= 0 )
            {
              Service = spApp.ptr_->IsVisible(spApp.ptr_, &fVisible);
              if ( Service >= 0 )
              {
                if ( fVisible )
                  break;
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
            if ( ++v8 >= cApps )
              goto LABEL_11;
          }
          *pfVisible = 1;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        }
      }
LABEL_11:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
  return (unsigned int)Service;
}
