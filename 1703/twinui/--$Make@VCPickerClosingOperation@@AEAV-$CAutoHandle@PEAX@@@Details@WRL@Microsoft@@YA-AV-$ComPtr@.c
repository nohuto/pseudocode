/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x18038E03C
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180393420 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x18038F58C (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CPickerClosingOperation> *__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(
        Microsoft::WRL::ComPtr<CPickerClosingOperation> *result,
        CAutoHandle<void *> *arg1)
{
  CPickerClosingOperation *v4; // rax
  CPickerClosingOperation *v5; // rax
  CPickerClosingOperation *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CPickerClosingOperation *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    CPickerClosingOperation::CPickerClosingOperation(v4, arg1->_obj);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
