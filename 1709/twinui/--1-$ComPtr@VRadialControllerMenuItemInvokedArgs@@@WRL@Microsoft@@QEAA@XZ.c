/*
 * XREFs of ??1?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180299808
 * Callers:
 *     __lambda_984dad146dbc1aa94bf62103c046d76c_::operator()_::_1_::dtor$1 @ 0x18029B1A0 (__lambda_984dad146dbc1aa94bf62103c046d76c_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802133E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 */

void __fastcall Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::~ComPtr<RadialControllerMenuItemInvokedArgs>(
        Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> *this)
{
  RadialControllerMenuItemInvokedArgs *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase> *)ptr);
  }
}
