/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x180081914
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18006EC08 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x18006F754 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x18006F864 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800818A4 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ??1ResourceHolder@@QEAA@XZ @ 0x1801048A0 (--1ResourceHolder@@QEAA@XZ.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180083F30 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( *((_QWORD *)this + 5) )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    if ( v3 )
      FreeResource(v3);
    CLibraryCache::FreeLibrary((CLibraryCache *)v3, *((HINSTANCE *)this + 5));
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v4 = (void *)*((_QWORD *)this + 7);
    if ( v4 )
      CloseHandle(v4);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
    LocalFree(v2);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
