/*
 * XREFs of ReleaseMutex @ 0x1800412C0
 * Callers:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000FC40 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800B46EC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  int v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
