/*
 * XREFs of ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z @ 0x180411570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ModalWindowExperienceManager::PrepareForDesktopModalExperience(struct IServiceProvider **this, int a2)
{
  return ModalWindowExperienceManager::s_ExitFullScreen(this[10], (HWND)a2);
}
