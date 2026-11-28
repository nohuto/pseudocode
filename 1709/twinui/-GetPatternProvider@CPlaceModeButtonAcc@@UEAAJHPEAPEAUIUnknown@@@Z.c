/*
 * XREFs of ?GetPatternProvider@CPlaceModeButtonAcc@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x18045EC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaceModeButtonAcc::GetPatternProvider(
        CPlaceModeButtonAcc *this,
        int patternId,
        IUnknown **ppRetVal)
{
  *ppRetVal = 0LL;
  if ( this->_fEnabled && patternId == 10000 )
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>>(
             this,
             &GUID_00000000_0000_0000_c000_000000000046,
             (void **)ppRetVal);
  else
    return 2147746308LL;
}
