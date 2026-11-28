/*
 * XREFs of ?Invoke@CPlaceModeButtonAcc@@UEAAJXZ @ 0x18045F600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::Invoke(CPlaceModeButtonAcc *this)
{
  __int64 v1; // r8
  tagPOINT pt; // [rsp+30h] [rbp+8h]

  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IInvokeProvider,IPlaceModeButtonAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInvokeProvider,IPlaceModeButtonAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlaceModeButtonAcc>::IPlaceModeButtonAcc::IUnknown::__vftable) )
  {
    v1 = *(_QWORD *)&this->_rc.left;
    if ( v1 )
    {
      pt.x = *(_DWORD *)&this->gap20 + (*(_DWORD *)&this->_fEnabled - *(_DWORD *)&this->gap20) / 2;
      pt.y = this->refcount_;
      (*(void (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)v1 + 104LL))(v1, pt);
    }
  }
  return 0LL;
}
