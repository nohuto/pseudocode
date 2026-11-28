/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x18003B2B4
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180006504 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ReleaseStateLock @ 0x18003B270 (ReleaseStateLock.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateLock::Release(Common **this, void *a2)
{
  Common::CloseHandleHelper(this[1], a2);
  this[1] = 0LL;
  return 0LL;
}
