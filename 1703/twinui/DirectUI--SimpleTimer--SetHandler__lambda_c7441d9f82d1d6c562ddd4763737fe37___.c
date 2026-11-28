/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x180406234
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804075A0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___(
        const FlowUIBase::InitializeUI::__l17::<lambda_c7441d9f82d1d6c562ddd4763737fe37> *func,
        HGADGET__ **a2)
{
  FlowUIBase *v4; // rax

  operator delete(func[1].__this);
  v4 = (FlowUIBase *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->__vftable = (FlowUIBase_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::_vftable_;
    v4->_hgDisplayNode = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
