/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x180178620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180179558 (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z @ 0x1801795D0 (-_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(CAppCrusher *this)
{
  HRESULT Service; // edi
  IImmersiveMonitorManager *ptr; // rbx
  CAppCrusher *v4; // r14
  unsigned int i; // esi
  IImmersiveApplicationArray *v6; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppArray; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveBackstackSettings> spBackstackSettings; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spIMM; // [rsp+48h] [rbp-8h] BYREF
  bool fVisible; // [rsp+80h] [rbp+30h] BYREF
  unsigned int cApps; // [rsp+88h] [rbp+38h] BYREF
  PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+98h] [rbp+48h] BYREF

  spIMM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIMM);
  Service = IUnknown_QueryService(
              this[-1]._info.spImmApp.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&spIMM.ptr_);
  if ( Service >= 0 )
  {
    spBackstackSettings.ptr_ = 0LL;
    ptr = spIMM.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackstackSettings);
    if ( ptr->QueryService(
           ptr,
           0LL,
           (const _GUID *)&SID_ImmersiveBackstackManager,
           &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
           (void **)&spBackstackSettings.ptr_) >= 0 )
      spBackstackSettings.ptr_->ClearBackstack(spBackstackSettings.ptr_);
    spPLM.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPLM);
    Service = IUnknown_QueryService(
                this[-1]._info.spImmApp.ptr_,
                (const GUID *const)&SID_ProcessLifetimeManagerControl,
                &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                (void **)&spPLM.ptr_);
    if ( Service >= 0 )
    {
      spAppArray.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArray);
      v4 = (CAppCrusher *)((char *)this - 88);
      Service = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)((char *)this - 88), &spAppArray.ptr_);
      if ( Service >= 0 )
      {
        spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps);
        for ( i = 0; i < cApps; ++i )
        {
          spImmApp.ptr_ = 0LL;
          v6 = spAppArray.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
          if ( v6->GetAt(v6, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spImmApp.ptr_) >= 0
            && CAppCrusher::_IsAnyApplicationVisible(v4, spImmApp.ptr_, &fVisible) >= 0
            && !fVisible
            && spPLM.ptr_->TerminateApplication(
                 spPLM.ptr_,
                 spImmApp.ptr_,
                 PTF_TERMINATEBYSYSTEM|PTF_DEFERFORVISIBLEDEBOUNCE|PTF_CHECKTASKCOMPLETIONS,
                 &ptcf) == -2147483638
            && (ptcf & 1) != 0 )
          {
            ((void (__fastcall *)(IProcessLifetimeManagerControl *, IImmersiveApplication *, __int64))spPLM.ptr_->TerminateApplication)(
              spPLM.ptr_,
              spImmApp.ptr_,
              10LL);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArray);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPLM);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackstackSettings);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spIMM);
  return (unsigned int)Service;
}
