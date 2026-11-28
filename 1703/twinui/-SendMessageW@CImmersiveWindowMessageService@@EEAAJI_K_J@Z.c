/*
 * XREFs of ?SendMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x18049A360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::SendMessageW(
        CImmersiveWindowMessageService *this,
        UINT msg,
        WPARAM wParam,
        LPARAM lParam)
{
  SendMessageW(*(HWND *)&this->_cs.LockCount, msg, wParam, lParam);
  return 0LL;
}
