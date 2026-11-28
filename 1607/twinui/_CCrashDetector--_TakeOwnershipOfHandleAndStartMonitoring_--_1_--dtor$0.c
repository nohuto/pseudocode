/*
 * XREFs of _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x1801F3D32
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(a2 + 96);
}
