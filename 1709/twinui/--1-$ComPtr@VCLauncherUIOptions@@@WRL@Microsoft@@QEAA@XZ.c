/*
 * XREFs of ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A1508
 * Callers:
 *     _Microsoft::WRL::Details::Make_CLauncherUIOptions__::_1_::dtor$0 @ 0x18019D34A (_Microsoft--WRL--Details--Make_CLauncherUIOptions__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA260 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_1801AA260.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>(
        Microsoft::WRL::ComPtr<CLauncherUIOptions> *this)
{
  CLauncherUIOptions *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
