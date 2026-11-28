/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x1800501F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005009C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        ACTIVATEOPTIONSINTERNAL aoi,
        char flags,
        unsigned int *pdwPID)
{
  CWRLObjectWithGITSite *v6; // rbx
  ACTIVATEOPTIONSINTERNAL v9; // r15d
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT Service; // eax
  IImmersiveApplication *ptr; // rcx
  int IsApplicationEligibleForPreLaunch; // edi
  Microsoft::WRL::ComPtr<IUnknown> *v14; // rax
  HRESULT v15; // eax
  IImmersiveApplication *v16; // rcx
  CApplicationPreLaunch *v17; // rcx
  int v18; // esi
  char v19; // al
  IImmersiveApplicationArrayService *v20; // rcx
  IProcessLifetimeManagerControl *v21; // rcx
  IImmersiveApplicationArrayService *v23; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppsService; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+40h] [rbp-10h] BYREF
  PLM_APPLICATION_STATE curState; // [rsp+90h] [rbp+40h] BYREF
  int fEligible; // [rsp+A8h] [rbp+58h] BYREF

  v6 = (CApplicationPreLaunch *)((char *)this - 104);
  curState = PAS_UNKNOWN;
  spPLM.ptr_ = 0LL;
  spImmAppsService.ptr_ = 0LL;
  v9 = aoi | 0x3000002;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CApplicationPreLaunch *)((char *)this - 104),
                 (Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              (void **)&spPLM.ptr_);
  ptr = spImmersiveApp.ptr_;
  IsApplicationEligibleForPreLaunch = Service;
  if ( spImmersiveApp.ptr_ )
  {
    spImmersiveApp.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( IsApplicationEligibleForPreLaunch >= 0 )
  {
    v14 = CWRLObjectWithGITSite::_GetGITSitePtr(v6, (Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
    v15 = IUnknown_QueryService(
            v14->ptr_,
            (const GUID *const)&SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (void **)&spImmAppsService.ptr_);
    v16 = spImmersiveApp.ptr_;
    IsApplicationEligibleForPreLaunch = v15;
    if ( spImmersiveApp.ptr_ )
    {
      spImmersiveApp.ptr_ = 0LL;
      v16->Release(v16);
    }
    if ( IsApplicationEligibleForPreLaunch >= 0 )
    {
      IsApplicationEligibleForPreLaunch = spPLM.ptr_->GetApplicationState(spPLM.ptr_, pszAppUserModelId, &curState);
      if ( IsApplicationEligibleForPreLaunch >= 0 )
      {
        v18 = 0;
        if ( (curState & 0xFFFFFFFA) != 0 || curState == PAS_ACTIVE )
        {
          v23 = spImmAppsService.ptr_;
          spImmersiveApp.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
          if ( v23->GetApplication(v23, pszAppUserModelId, &spImmersiveApp.ptr_) < 0 )
          {
            v18 = 1;
          }
          else
          {
            fEligible = 0;
            IsApplicationEligibleForPreLaunch = spImmersiveApp.ptr_->IsRunning(spImmersiveApp.ptr_, &fEligible);
            if ( IsApplicationEligibleForPreLaunch >= 0 )
              LOBYTE(v18) = fEligible == 0;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
        }
        else
        {
          v18 = 1;
        }
        if ( IsApplicationEligibleForPreLaunch >= 0 )
        {
          if ( v18 )
          {
            v19 = 1;
            LOBYTE(fEligible) = 1;
            if ( (flags & 2) == 0 )
            {
              IsApplicationEligibleForPreLaunch = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                                                    v17,
                                                    pszAppUserModelId,
                                                    (bool *)&fEligible);
              v19 = fEligible;
            }
            if ( IsApplicationEligibleForPreLaunch >= 0 )
            {
              if ( v19 )
              {
                if ( (flags & 1) == 0 )
                  IsApplicationEligibleForPreLaunch = ActivateApplicationForLaunch(
                                                        pszAppUserModelId,
                                                        pszArguments,
                                                        pszAppUserModelId,
                                                        v9,
                                                        0LL,
                                                        pdwPID);
              }
              else
              {
                IsApplicationEligibleForPreLaunch = -2147024846;
              }
            }
          }
          else
          {
            IsApplicationEligibleForPreLaunch = -2147024713;
          }
        }
      }
    }
  }
  v20 = spImmAppsService.ptr_;
  if ( spImmAppsService.ptr_ )
  {
    spImmAppsService.ptr_ = 0LL;
    v20->Release(v20);
  }
  v21 = spPLM.ptr_;
  if ( spPLM.ptr_ )
  {
    spPLM.ptr_ = 0LL;
    v21->Release(v21);
  }
  return (unsigned int)IsApplicationEligibleForPreLaunch;
}
