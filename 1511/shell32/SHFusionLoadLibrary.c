/*
 * XREFs of SHFusionLoadLibrary @ 0x1800BBFF0
 * Callers:
 *     DelayLoadCC @ 0x1800BC124 (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x180564818 (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
  SHDeactivateContext(ulCookie);
  return Library;
}
