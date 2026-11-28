/*
 * XREFs of ?QueryInterface@ModalWindowExperienceOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ModalWindowExperienceOptions::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IPropertySet,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (ModalWindowExperienceOptions *)(a1 - 32),
           a2,
           a3);
}
