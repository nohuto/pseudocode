/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x18021C858
 * Callers:
 *     DllInstall @ 0x18021CCA0 (DllInstall.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void _DoMyDocsPerUserInit(void)
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  void (*ProcAddress)(void); // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = (void (*)(void))GetProcAddress(LibraryW, "PerUserInit");
    if ( ProcAddress )
      ProcAddress();
    FreeLibrary(v1);
  }
}
