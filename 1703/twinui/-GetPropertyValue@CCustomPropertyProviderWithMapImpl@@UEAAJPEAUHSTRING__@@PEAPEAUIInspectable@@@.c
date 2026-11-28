/*
 * XREFs of ?GetPropertyValue@CCustomPropertyProviderWithMapImpl@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18023B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCustomPropertyProviderWithMapImpl::GetPropertyValue(
        CCustomPropertyProviderWithMapImpl *this,
        HSTRING hstrName,
        IInspectable **ppInspectableValue)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IObservableObjectFactoryStatics> *p_spFactory; // rdi
  Windows::Internal::Storage::IObservableObjectFactoryStatics *ptr; // rbx
  PCWSTR StringRawBuffer; // rax

  *ppInspectableValue = 0LL;
  p_spFactory = &this[-1]._spFactory;
  ptr = this[-1]._spFactory.ptr_;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrName, 0LL);
  return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::Storage::IObservableObjectFactoryStatics> *, PCWSTR, IInspectable **))ptr[10].__vftable)(
           p_spFactory,
           StringRawBuffer,
           ppInspectableValue);
}
