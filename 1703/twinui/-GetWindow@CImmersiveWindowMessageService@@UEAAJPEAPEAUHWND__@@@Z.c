/*
 * XREFs of ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z @ 0x18003E830
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::GetWindow(
        CImmersiveWindowMessageService *this,
        _RTL_CRITICAL_SECTION_DEBUG **hwnd)
{
  *hwnd = this->_cs.DebugInfo;
  return 0LL;
}
