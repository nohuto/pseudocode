/*
 * XREFs of ?GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ @ 0x18005B2D0
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051430 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalRudeWindowManager::GetTaskPoolContext(CGlobalRudeWindowManager *this)
{
  return *(unsigned int *)&this->m_desktopVisibilityNotificationsCookie.m_unregisterFunction._Space._Buffer[56];
}
