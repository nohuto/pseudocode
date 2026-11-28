/*
 * XREFs of MoveFileWithProgressW @ 0x1800496F0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x180049720 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW(lpExistingFileName, lpNewFileName, dwFlags, 0LL);
}
