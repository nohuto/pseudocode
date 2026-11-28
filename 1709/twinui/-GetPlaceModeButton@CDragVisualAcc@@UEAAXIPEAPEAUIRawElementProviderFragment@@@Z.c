/*
 * XREFs of ?GetPlaceModeButton@CDragVisualAcc@@UEAAXIPEAPEAUIRawElementProviderFragment@@@Z @ 0x18045ECB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisualAcc::GetPlaceModeButton(
        CDragVisualAcc *this,
        unsigned int iIndex,
        IRawElementProviderFragment **ppObj)
{
  unsigned int cItems; // eax
  void (__fastcall ***v4)(_QWORD, GUID *); // rcx

  *ppObj = 0LL;
  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IDragProvider,IDragVisualAcc>::IRawElementProviderFragmentRoot::IUnknown::__vftable) == 2 )
  {
    cItems = this->_htAppNames._cItems;
    if ( cItems )
    {
      if ( iIndex <= cItems - 1 )
      {
        v4 = *(void (__fastcall ****)(_QWORD, GUID *))(this->_spszDropEffect._cchStringDataCapacity + 8LL * iIndex);
        (**v4)(v4, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      }
    }
  }
}
