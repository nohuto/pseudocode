/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18030DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<ModalWindowExperienceOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<ModalWindowExperienceOptions,0> *this,
        IInspectable **ppvObject)
{
  return Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceOptions,IInspectable>(ppvObject);
}
