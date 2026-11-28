/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1802EC6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveApp(IUnknown **this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp(this - 8, a2, 1);
}
