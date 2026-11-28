/*
 * XREFs of ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z @ 0x180109200
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F048 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::GetWindow(CImmersiveWindowMessageService *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 16);
  return 0LL;
}
