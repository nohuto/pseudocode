/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180418740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<ModalWindowExperienceOptions,0>::ActivateInstance(
        __int64 a1,
        _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceOptions,IInspectable>(a2);
}
