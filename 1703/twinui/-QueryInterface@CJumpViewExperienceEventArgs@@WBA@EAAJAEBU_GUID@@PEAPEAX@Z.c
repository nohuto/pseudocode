/*
 * XREFs of ?QueryInterface@CJumpViewExperienceEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJumpViewExperienceEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CJumpViewExperienceEventArgs *)(a1 - 16),
           a2,
           a3);
}
