/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022FFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<DesktopContactCardExperience,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<DesktopContactCardExperience,0> *this,
        IInspectable **ppvObject)
{
  return Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperience,IInspectable>(ppvObject);
}
