/*
 * XREFs of ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x18003E7F0
 * Callers:
 *     ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x1800594C0 (-UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18007FD84 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x1800FC960 (-HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::PostMessageW(
        CImmersiveWindowMessageService *this,
        UINT msg,
        WPARAM wParam,
        LPARAM lParam)
{
  PostMessageW(*(HWND *)&this->_cs.LockCount, msg, wParam, lParam);
  return 0LL;
}
