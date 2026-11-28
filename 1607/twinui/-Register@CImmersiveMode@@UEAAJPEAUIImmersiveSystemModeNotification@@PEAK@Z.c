/*
 * XREFs of ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z @ 0x1800B80F0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180075460 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMode::Register(CImmersiveMode *this, struct IUnknown *a2, unsigned int *a3)
{
  return AgileRegistrationList::Register((CImmersiveMode *)((char *)this + 120), a2, a3);
}
