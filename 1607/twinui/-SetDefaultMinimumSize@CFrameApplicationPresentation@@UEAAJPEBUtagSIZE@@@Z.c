/*
 * XREFs of ?SetDefaultMinimumSize@CFrameApplicationPresentation@@UEAAJPEBUtagSIZE@@@Z @ 0x1800BB5C0
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@@Z @ 0x18009A080 (-RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DAT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameApplicationPresentation::SetDefaultMinimumSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  this[14] = *a2;
  return 0LL;
}
