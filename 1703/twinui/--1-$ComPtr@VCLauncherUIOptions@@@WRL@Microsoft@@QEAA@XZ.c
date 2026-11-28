/*
 * XREFs of ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C3B38
 * Callers:
 *     _Microsoft::WRL::Details::Make_CLauncherUIOptions__::_1_::dtor$0 @ 0x1801BF576 (_Microsoft--WRL--Details--Make_CLauncherUIOptions__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CC740 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$Int_ea_1801CC740.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>(
        Microsoft::WRL::ComPtr<CLauncherUIOptions> *this)
{
  CLauncherUIOptions *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
}
