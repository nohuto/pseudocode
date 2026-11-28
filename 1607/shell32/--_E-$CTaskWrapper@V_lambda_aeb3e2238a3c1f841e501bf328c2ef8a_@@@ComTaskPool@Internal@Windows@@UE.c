/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B15B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802B13D4 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
