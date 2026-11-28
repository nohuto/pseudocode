/*
 * XREFs of ??1CLauncherOptions@@UEAA@XZ @ 0x1802A0650
 * Callers:
 *     ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x1802A0800 (--_ECLauncherOptions@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18021FB8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A2EF0 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$Int_ea_1802A2EF0.c)
 */

void __fastcall CLauncherOptions::~CLauncherOptions(CLauncherOptions *this)
{
  __int64 v1; // rsi
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 20);
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
  {
    *((_QWORD *)this + 19) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v3);
  }
  Windows::Internal::String::~String((HSTRING *)this + 18);
  Windows::Internal::String::~String((HSTRING *)this + 17);
  Windows::Internal::String::~String((HSTRING *)this + 16);
  Windows::Internal::String::~String((HSTRING *)this + 15);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>((__int64 *)this);
}
