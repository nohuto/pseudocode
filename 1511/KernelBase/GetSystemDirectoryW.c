/*
 * XREFs of GetSystemDirectoryW @ 0x180042720
 * Callers:
 *     IsValidCodePage @ 0x180042430 (IsValidCodePage.c)
 *     VerFindFileW @ 0x18009C1E0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800AD1E4 (GetCodePageDLLPathName.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800BD5B8 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)stru_1801C0DB8.Length + 2 )
    return (stru_1801C0DB8.Length >> 1) + 1;
  memcpy_0(lpBuffer, stru_1801C0DB8.Buffer, stru_1801C0DB8.Length);
  lpBuffer[(unsigned __int64)stru_1801C0DB8.Length >> 1] = 0;
  return stru_1801C0DB8.Length >> 1;
}
