/*
 * XREFs of ??0CDualModeAppOpen@@QEAA@XZ @ 0x1803EE424
 * Callers:
 *     ??$MakeAndInitialize@VCDualModeAppOpen@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EE2E0 (--$MakeAndInitialize@VCDualModeAppOpen@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandNotify@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithSite@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803EE374 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandN.c)
 */

CDualModeAppOpen *__fastcall CDualModeAppOpen::CDualModeAppOpen(CDualModeAppOpen *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CDualModeAppOpen::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CDualModeAppOpen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CDualModeAppOpen::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,IExecuteCommandNotify,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &CDualModeAppOpen::`vftable'{for `IExecuteCommandNotify'};
  *((_QWORD *)this + 14) = &CDualModeAppOpen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 15) = &CDualModeAppOpen::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 16) = &CDualModeAppOpen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  return this;
}
