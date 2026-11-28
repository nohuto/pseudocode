/*
 * XREFs of ??_ECImmersiveAppOpenExecute@@MEAAPEAXI@Z @ 0x1801581A0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInitializeWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015C470 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWR_ea_18015C470.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveOpenBase@@QEAA@XZ @ 0x18015BF78 (--1CImmersiveOpenBase@@QEAA@XZ.c)
 */

CImmersiveAppOpenExecute *__fastcall CImmersiveAppOpenExecute::`vector deleting destructor'(
        CImmersiveAppOpenExecute *this,
        char a2)
{
  *(_QWORD *)this = &CImmersiveAppOpenExecute::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveOpenBase,CWRLObjectWithSite,IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 15) = &CImmersiveAppOpenExecute::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithPropertyStore,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 14);
  CImmersiveOpenBase::~CImmersiveOpenBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
