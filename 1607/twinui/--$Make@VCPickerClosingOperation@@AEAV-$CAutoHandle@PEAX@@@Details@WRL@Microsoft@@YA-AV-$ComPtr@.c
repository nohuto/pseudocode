/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x1804736C4
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180478B60 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E41F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x180474C3C (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(
        __int64 *a1,
        void **a2)
{
  CPickerClosingOperation *v4; // rax
  volatile int *v5; // rdx
  CPickerClosingOperation *v6; // rdi

  *a1 = 0LL;
  v4 = (CPickerClosingOperation *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CPickerClosingOperation::CPickerClosingOperation(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
