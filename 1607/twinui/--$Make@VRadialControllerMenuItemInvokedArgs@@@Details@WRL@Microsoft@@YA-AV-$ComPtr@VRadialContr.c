/*
 * XREFs of ??$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x1803ADD70
 * Callers:
 *     _lambda_c82fda0345a04800e408c63c25663ec5_::operator() @ 0x1803C3918 (_lambda_c82fda0345a04800e408c63c25663ec5_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x1803BFFC4 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E41F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 */

RadialControllerMenuItemInvokedArgs **__fastcall Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs>(
        RadialControllerMenuItemInvokedArgs **a1)
{
  RadialControllerMenuItemInvokedArgs *v2; // rax
  RadialControllerMenuItemInvokedArgs *v3; // rdi

  *a1 = 0LL;
  v2 = (RadialControllerMenuItemInvokedArgs *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
