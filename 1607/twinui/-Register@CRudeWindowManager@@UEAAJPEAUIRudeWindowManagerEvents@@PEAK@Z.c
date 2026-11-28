/*
 * XREFs of ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C5870
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801033B0 (-SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Register(CRudeWindowManager *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CRudeWindowManager *)((char *)this + 56), a2, a3);
}
