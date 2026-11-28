/*
 * XREFs of ??$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x18001440C
 * Callers:
 *     _lambda_6a44a64674190f56c0f85edd0cec3fde_::operator() @ 0x18001400C (_lambda_6a44a64674190f56c0f85edd0cec3fde_--operator().c)
 * Callees:
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x180014550 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> *__fastcall Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs>(
        Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs> *result)
{
  RadialControllerMenuItemInvokedArgs *v2; // rax
  RadialControllerMenuItemInvokedArgs *v3; // rax
  RadialControllerMenuItemInvokedArgs *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (RadialControllerMenuItemInvokedArgs *)operator new(0x40uLL, &std::nothrow);
  if ( v2 )
  {
    RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
