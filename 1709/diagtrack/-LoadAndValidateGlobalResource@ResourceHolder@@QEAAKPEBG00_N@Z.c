/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801B0AA0
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801B0EB4 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801B03B8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1801B0608 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z @ 0x1801B0BF8 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1801B142C (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4)
{
  DWORD Resource; // eax
  unsigned int v7; // edi
  HLOCAL v8; // rax
  CLibraryCache *v9; // rcx
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rdx

  if ( *((_QWORD *)this + 5) || *((_QWORD *)this + 6) )
    return 4317LL;
  if ( !a2 )
    return 87LL;
  if ( a3 || a4 )
    Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
  else
    Resource = ResourceHolder::LoadResourceFromFile(this, a2);
  v7 = Resource;
  if ( Resource )
    goto LABEL_25;
  if ( *((_DWORD *)this + 6) <= 0x10u )
    goto LABEL_24;
  v8 = LocalAlloc(0, *((unsigned int *)this + 6));
  *((_QWORD *)this + 8) = v8;
  if ( !v8 )
  {
    v7 = 14;
LABEL_25:
    ResourceHolder::Close(this);
    return v7;
  }
  memcpy_0(v8, *(const void **)this, *((unsigned int *)this + 6));
  if ( *((_QWORD *)this + 5) )
  {
    FreeResource(*((HGLOBAL *)this + 4));
    CLibraryCache::FreeLibrary(v9, *((HINSTANCE *)this + 5));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
  {
    UnmapViewOfFile(*(LPCVOID *)this);
    CloseHandle(*((HANDLE *)this + 7));
    CloseHandle(*((HANDLE *)this + 6));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v10 = (_DWORD *)*((_QWORD *)this + 8);
  *(_QWORD *)this = v10;
  *((_QWORD *)this + 1) = v10;
  if ( *v10 != 1296650819 )
    goto LABEL_24;
  if ( (v10[2] & 0xFFFF0000) > 0x10000 )
  {
    v7 = 15035;
    goto LABEL_25;
  }
  if ( v10[2] < 0x10003u )
  {
    v7 = 15034;
    goto LABEL_25;
  }
  v11 = *((unsigned int *)this + 6);
  if ( v10[1] > (unsigned int)v11 || 20 * (unsigned __int64)(unsigned int)v10[3] > v11 )
  {
LABEL_24:
    v7 = 13;
    goto LABEL_25;
  }
  return 0LL;
}
