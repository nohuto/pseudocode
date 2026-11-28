/*
 * XREFs of sub_180564024 @ 0x180564024
 * Callers:
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool sub_180564024()
{
  bool v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  FARPROC ProcAddress; // rax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( ProcAddress )
      v0 = ((unsigned int (__fastcall *)(FARPROC))ProcAddress)(ProcAddress) != 0;
    FreeLibrary(v2);
  }
  return v0;
}
