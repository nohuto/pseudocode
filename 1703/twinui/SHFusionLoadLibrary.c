/*
 * XREFs of SHFusionLoadLibrary @ 0x1800FC310
 * Callers:
 *     DelayLoadCC @ 0x1800FC2DC (DelayLoadCC.c)
 * Callees:
 *     SHActivateContext @ 0x1800FC368 (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(const wchar_t *lpLibFileName)
{
  HMODULE Library; // rbx
  unsigned __int64 ulCookie; // [rsp+30h] [rbp+8h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
