/*
 * XREFs of GetSystemDirectoryW @ 0x180066C00
 * Callers:
 *     IsValidCodePage @ 0x180066A30 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800ADAB0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800C1A4C (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180232038 + 2 )
    return ((unsigned __int16)xmmword_180232038 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180232038 + 1), (unsigned __int16)xmmword_180232038);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180232038 >> 1] = 0;
  return (unsigned __int16)xmmword_180232038 >> 1;
}
