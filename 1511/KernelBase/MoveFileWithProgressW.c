/*
 * XREFs of MoveFileWithProgressW @ 0x180043CA0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x180043CD0 (MoveFileWithProgressTransactedW.c)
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
