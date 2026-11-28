/*
 * XREFs of SHFusionLoadLibrary @ 0x180057C78
 * Callers:
 *     DelayLoadCC @ 0x180057DB0 (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x180530994 (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHDeactivateContext @ 0x180057DF4 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x180057E14 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  SHDeactivateContext(ulCookie);
  return Library;
}
