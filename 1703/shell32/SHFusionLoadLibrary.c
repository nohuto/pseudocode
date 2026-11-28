/*
 * XREFs of SHFusionLoadLibrary @ 0x1800C5174
 * Callers:
 *     DelayLoadCC @ 0x1800C52AC (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x1804B3590 (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
