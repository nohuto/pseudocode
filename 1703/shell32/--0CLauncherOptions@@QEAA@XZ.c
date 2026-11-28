/*
 * XREFs of ??0CLauncherOptions@@QEAA@XZ @ 0x180255898
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUILauncherOptions@System@Windows@@AEAUPoint@Foundation@5@AEAUtagRECT@@@Z @ 0x180255634 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4.c)
 * Callees:
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B5318 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802557E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILa.c)
 */

CLauncherOptions *__fastcall CLauncherOptions::CLauncherOptions(CLauncherOptions *this)
{
  CLauncherOptions *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CLauncherOptions::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 1) = &CLauncherOptions::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions4,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CLauncherOptions::`vftable'{for `Windows::System::ILauncherOptions3'};
  *((_QWORD *)this + 4) = &CLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions4,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 5) = &CLauncherOptions::`vftable'{for `Windows::System::ILauncherViewOptions'};
  *((_QWORD *)this + 6) = &CLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,1>'};
  *((_QWORD *)this + 10) = &CLauncherOptions::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 11) = &CLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::Wrappers::SRWLock::SRWLock((RTL_SRWLOCK *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
