/*
 * XREFs of ?Release@CSharePickerExperienceManager@@UEAAKXZ @ 0x180372AD0
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@W7EAAKXZ @ 0x1801E28E0 (-Release@CSharePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x1801E28F0 (-Release@CSharePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1801E2900 (-Release@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISharePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
