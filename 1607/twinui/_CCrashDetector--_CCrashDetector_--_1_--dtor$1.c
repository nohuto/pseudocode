/*
 * XREFs of _CCrashDetector::_CCrashDetector_::_1_::dtor$1 @ 0x1801F3D74
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrashDetector::_CCrashDetector_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(*(_QWORD *)(a2 + 64) + 8LL);
}
