/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x1801B03B8
 * Callers:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180155768 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1801B0608 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801B0AA0 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801B0EB4 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1801B142C (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( *((_QWORD *)this + 5) )
  {
    v2 = (void *)*((_QWORD *)this + 4);
    if ( v2 )
      FreeResource(v2);
    CLibraryCache::FreeLibrary((CLibraryCache *)v2, *((HINSTANCE *)this + 5));
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v3 = (void *)*((_QWORD *)this + 7);
    if ( v3 )
      CloseHandle(v3);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    LocalFree(v4);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
