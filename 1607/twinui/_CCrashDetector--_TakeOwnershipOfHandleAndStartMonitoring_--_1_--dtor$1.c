/*
 * XREFs of _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x1801F3D3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(a2 + 88);
}
