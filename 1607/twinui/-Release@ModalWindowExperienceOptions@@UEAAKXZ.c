/*
 * XREFs of ?Release@ModalWindowExperienceOptions@@UEAAKXZ @ 0x180418C00
 * Callers:
 *     ?Release@ModalWindowExperienceOptions@@W7EAAKXZ @ 0x1801E5400 (-Release@ModalWindowExperienceOptions@@W7EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WBA@EAAKXZ @ 0x1801E5410 (-Release@ModalWindowExperienceOptions@@WBA@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WBI@EAAKXZ @ 0x1801E5420 (-Release@ModalWindowExperienceOptions@@WBI@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WCA@EAAKXZ @ 0x1801E5430 (-Release@ModalWindowExperienceOptions@@WCA@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WCI@EAAKXZ @ 0x1801E5440 (-Release@ModalWindowExperienceOptions@@WCI@EAAKXZ.c)
 *     ?Release@ModalWindowExperienceOptions@@WDA@EAAKXZ @ 0x1801E5450 (-Release@ModalWindowExperienceOptions@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ModalWindowExperienceOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IPropertySet,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IObservableMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
