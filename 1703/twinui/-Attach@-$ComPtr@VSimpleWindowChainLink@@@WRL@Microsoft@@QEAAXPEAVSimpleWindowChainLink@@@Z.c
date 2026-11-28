/*
 * XREFs of ?Attach@?$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z @ 0x18030298C
 * Callers:
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802FF290 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180305D40 (-Release@-$RuntimeClass@U-$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desk_ea_180305D40.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SimpleWindowChainLink>::Attach(
        Microsoft::WRL::ComPtr<SimpleWindowChainLink> *this,
        SimpleWindowChainLink *other)
{
  SimpleWindowChainLink *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  this->ptr_ = other;
}
