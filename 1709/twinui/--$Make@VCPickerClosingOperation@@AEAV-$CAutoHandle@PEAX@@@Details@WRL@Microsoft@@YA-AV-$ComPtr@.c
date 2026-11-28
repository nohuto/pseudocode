/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x1803593D0
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18035DFB0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x18035A764 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C640 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPic_ea_18035C640.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CPickerClosingOperation> *__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(
        Microsoft::WRL::ComPtr<CPickerClosingOperation> *result,
        CAutoHandle<void *> *<args_0>)
{
  CPickerClosingOperation *v4; // rax
  CPickerClosingOperation *v5; // rax
  CPickerClosingOperation *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CPickerClosingOperation *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    CPickerClosingOperation::CPickerClosingOperation(v4, <args_0>->_obj);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
