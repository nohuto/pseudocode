/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandNotify@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithSite@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803EE374
 * Callers:
 *     ??0CDualModeAppOpen@@QEAA@XZ @ 0x1803EE424 (--0CDualModeAppOpen@@QEAA@XZ.c)
 * Callees:
 *     ??0CImmersiveOpenBase@@QEAA@XZ @ 0x18015C1C4 (--0CImmersiveOpenBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CImmersiveOpenBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        CImmersiveOpenBase *a1)
{
  __int64 v2; // rcx

  CImmersiveOpenBase::CImmersiveOpenBase(a1);
  *(_QWORD *)(v2 + 128) = &CWRLObjectWithSite::`vftable';
  *(_QWORD *)(v2 + 136) = 0LL;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 8) = &CDualModeAppOpen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(v2 + 16) = &CDualModeAppOpen::`vftable'{for `IInitializeCommand'};
  *(_QWORD *)(v2 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(v2 + 104) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExecuteCommandNotify'};
  *(_QWORD *)(v2 + 112) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(v2 + 120) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v2 + 128) = &CDualModeAppOpen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(v2 + 148) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
