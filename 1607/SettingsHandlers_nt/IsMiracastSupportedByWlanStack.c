/*
 * XREFs of IsMiracastSupportedByWlanStack @ 0x18027B9A4
 * Callers:
 *     ?get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F20 (-get_IsApplicable@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

bool IsMiracastSupportedByWlanStack()
{
  bool v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  unsigned int (*ProcAddress)(void); // rax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = (unsigned int (*)(void))GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( ProcAddress )
      v0 = ProcAddress() != 0;
    FreeLibrary(v2);
  }
  return v0;
}
