/*
 * XREFs of CreateMutexW @ 0x180012920
 * Callers:
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180077620 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  return CreateMutexExW(lpMutexAttributes, lpName, bInitialOwner, 0x1F0001u);
}
