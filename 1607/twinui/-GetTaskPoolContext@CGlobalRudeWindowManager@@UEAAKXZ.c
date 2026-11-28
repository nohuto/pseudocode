/*
 * XREFs of ?GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ @ 0x18010CEB0
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C58F0 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalRudeWindowManager::GetTaskPoolContext(CGlobalRudeWindowManager *this)
{
  return *((unsigned int *)this + 124);
}
