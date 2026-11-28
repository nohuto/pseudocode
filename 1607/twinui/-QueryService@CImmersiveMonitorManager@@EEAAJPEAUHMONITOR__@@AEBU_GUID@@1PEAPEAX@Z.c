/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180008680 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1800095B0 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     _lambda_966c0b4f1848ce29094a00c512e38a6f_::operator() @ 0x18003493C (_lambda_966c0b4f1848ce29094a00c512e38a6f_--operator().c)
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180069908 (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074970 (-QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1130 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1520 (-SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7CC0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x1800F5D20 (-_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z.c)
 *     ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x1800F5EA0 (-_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Z @ 0x1800F9F0C (-RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherStat.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        HDPA *this,
        HMONITOR a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *punk)
{
  void **v9; // r14
  HRESULT Service; // ebx
  void ***v11; // rdi
  void **v12; // rdi
  IUnknown *v13; // rcx
  volatile int *v14; // rdx
  IUnknown *v15; // r10
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  __int64 v17; // r10
  __int64 pData; // [rsp+28h] [rbp-30h] BYREF
  int v20; // [rsp+30h] [rbp-28h]
  HMONITOR v21; // [rsp+38h] [rbp-20h]

  v9 = (void **)&punk->__vftable;
  punk->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  punk = 0LL;
  if ( *((_BYTE *)this + 256) )
  {
    Service = 0;
    if ( a2 )
    {
      punk = 0LL;
      pData = 0LL;
      v20 = 0;
      v21 = a2;
      DPA_EnumCallback(this[15], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
                    *(_QWORD *)(pData + 16),
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &punk);
      else
        Service = -2147023728;
    }
    else
    {
      v11 = (void ***)this[35];
      if ( v11 )
      {
        v12 = *v11;
        if ( v12 )
          (*((void (__fastcall **)(void **))*v12 + 1))(v12);
        v13 = punk;
        punk = (IUnknown *)v12;
        if ( v13 )
          ((void (__fastcall *)(IUnknown *))v13->Release)(v13);
      }
    }
  }
  else
  {
    Service = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(punk, a3, a4, v9);
  v15 = punk;
  if ( punk )
  {
    punk = 0LL;
    Release = v15->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)((char *)&v15[15].__vftable + 4),
              v14) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 64) + 40LL))(v17 + 64, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      ((void (__fastcall *)(IUnknown *))Release)(v15);
    }
  }
  return (unsigned int)Service;
}
