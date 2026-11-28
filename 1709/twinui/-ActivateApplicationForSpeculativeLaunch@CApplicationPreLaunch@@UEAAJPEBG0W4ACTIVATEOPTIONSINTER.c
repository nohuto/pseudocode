/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18005BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        ACTIVATEOPTIONSINTERNAL aoi,
        char flags,
        unsigned int *pdwPID)
{
  ACTIVATEOPTIONSINTERNAL v7; // r12d
  CApplicationPreLaunch *v10; // r15
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // edi
  Microsoft::WRL::ComPtr<IUnknown> *v13; // rax
  int v14; // esi
  char v15; // al
  IImmersiveApplicationArrayService *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppsService; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+40h] [rbp-10h] BYREF
  PLM_APPLICATION_STATE curState; // [rsp+90h] [rbp+40h] BYREF
  int fEligible; // [rsp+A8h] [rbp+58h] BYREF

  curState = PAS_UNKNOWN;
  spPLM.ptr_ = 0LL;
  v7 = aoi | 0x3000002;
  spImmAppsService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPLM);
  v10 = (CApplicationPreLaunch *)((char *)this - 144);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v10, (Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              (void **)&spPLM.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
  if ( Service >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppsService);
    v13 = CWRLObjectWithGITSite::_GetGITSitePtr(v10, (Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
    Service = IUnknown_QueryService(
                v13->ptr_,
                (const GUID *const)&SID_ImmersiveApplicationArrayService,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                (void **)&spImmAppsService.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spImmersiveApp);
    if ( Service >= 0 )
    {
      Service = spPLM.ptr_->GetApplicationState(spPLM.ptr_, pszAppUserModelId, &curState);
      if ( Service >= 0 )
      {
        v14 = 0;
        if ( (curState & 0xFFFFFFFA) != 0 || curState == PAS_ACTIVE )
        {
          spImmersiveApp.ptr_ = 0LL;
          ptr = spImmAppsService.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
          if ( ptr->GetApplication(ptr, pszAppUserModelId, &spImmersiveApp.ptr_) < 0 )
          {
            v14 = 1;
          }
          else
          {
            fEligible = 0;
            Service = spImmersiveApp.ptr_->IsRunning(spImmersiveApp.ptr_, &fEligible);
            if ( Service >= 0 )
              LOBYTE(v14) = fEligible == 0;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
        }
        else
        {
          v14 = 1;
        }
        if ( Service >= 0 )
        {
          if ( v14 )
          {
            v15 = 1;
            LOBYTE(fEligible) = 1;
            if ( (flags & 2) == 0 )
            {
              Service = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
                          v10,
                          pszAppUserModelId,
                          (bool *)&fEligible);
              v15 = fEligible;
            }
            if ( Service >= 0 )
            {
              if ( v15 )
              {
                if ( (flags & 1) == 0 )
                  Service = ActivateApplicationForLaunch(
                              pszAppUserModelId,
                              pszArguments,
                              pszAppUserModelId,
                              v7,
                              0LL,
                              pdwPID);
              }
              else
              {
                Service = -2147024846;
              }
            }
          }
          else
          {
            Service = -2147024713;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppsService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPLM);
  return (unsigned int)Service;
}
