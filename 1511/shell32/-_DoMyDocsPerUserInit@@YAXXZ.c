/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x18026CB28
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void _DoMyDocsPerUserInit(void)
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  FARPROC ProcAddress; // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "PerUserInit");
    if ( ProcAddress )
      ((void (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
    FreeLibrary(v1);
  }
}
