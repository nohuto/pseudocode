/*
 * XREFs of GetSystemDirectoryW @ 0x180043E00
 * Callers:
 *     IsValidCodePage @ 0x180042CC0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x18009AAB0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800AC104 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1801F1E78 + 2 )
    return ((unsigned __int16)xmmword_1801F1E78 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1801F1E78 + 1), (unsigned __int16)xmmword_1801F1E78);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_1801F1E78 >> 1] = 0;
  return (unsigned __int16)xmmword_1801F1E78 >> 1;
}
