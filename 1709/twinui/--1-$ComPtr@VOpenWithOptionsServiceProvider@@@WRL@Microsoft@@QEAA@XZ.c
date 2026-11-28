/*
 * XREFs of ??1?$ComPtr@VOpenWithOptionsServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A1528
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OpenWithOptionsServiceProvider_IServiceProvider_enum_IMMERSIVE_OPENWITH_FLAGS_&___ptr64_Windows::System::ILauncherOptions_____ptr64_unsigned_short_const_____ptr64_&___ptr64_unsigned_long_&___ptr64__::_1_::dtor$1 @ 0x18019DC56 (_Microsoft--WRL--Details--MakeAndInitialize_OpenWithOptionsServiceProvider_IService_ea_18019DC56.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDeviceUninstaller@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDe_ea_1803CD390.c)
 */

void __fastcall Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider>::~ComPtr<OpenWithOptionsServiceProvider>(
        Microsoft::WRL::ComPtr<OpenWithOptionsServiceProvider> *this)
{
  OpenWithOptionsServiceProvider *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceUninstaller,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)ptr);
  }
}
