/*
 * XREFs of ??1?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A14E8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLauncherOptions_IInspectable__::_1_::dtor$1 @ 0x18019D65D (_Microsoft--WRL--Details--MakeAndInitialize_CLauncherOptions_IInspectable__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA1E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_1801AA1E0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CLauncherOptions>::~ComPtr<CLauncherOptions>(
        Microsoft::WRL::ComPtr<CLauncherOptions> *this)
{
  CLauncherOptions *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
