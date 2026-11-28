/*
 * XREFs of ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180013920
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180013708 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180065E3C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

BOOL __fastcall WerpHeapUnLock(HANDLE *a1)
{
  if ( a1 )
    return ReleaseMutex(a1[6]);
  SetLastError_0(0x57u);
  return 0;
}
