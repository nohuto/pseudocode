/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x18000670C
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180006494 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ReleaseStateLock @ 0x180006510 (ReleaseStateLock.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateLock::Release(Common **this, void *a2)
{
  Common::CloseHandleHelper(this[1], a2);
  this[1] = 0LL;
  return 0LL;
}
