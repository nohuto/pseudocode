/*
 * XREFs of ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x1801091C0
 * Callers:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180108C28 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x18010AF20 (-UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::PostMessageW(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  PostMessageW(this[17], a2, a3, a4);
  return 0LL;
}
