/*
 * XREFs of GetSystemDirectoryW @ 0x180060750
 * Callers:
 *     IsValidCodePage @ 0x18005F920 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800AC290 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800BEBE0 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180218EB8 + 2 )
    return ((unsigned __int16)xmmword_180218EB8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180218EB8 + 1), (unsigned __int16)xmmword_180218EB8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180218EB8 >> 1] = 0;
  return (unsigned __int16)xmmword_180218EB8 >> 1;
}
