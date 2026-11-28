/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x18006F754
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18006EC08 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x18006F864 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180081914 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180083F30 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z @ 0x1801048AC (-LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int Resource; // eax
  unsigned int v6; // edi
  HLOCAL v7; // rax
  CLibraryCache *v8; // rcx
  _DWORD *v9; // rcx
  unsigned __int64 v10; // rdx

  if ( !*((_QWORD *)this + 5) && !*((_QWORD *)this + 6) )
  {
    if ( !a2 )
      return 87LL;
    if ( a3 || a4 )
      Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
    else
      Resource = ResourceHolder::LoadResourceFromFile(this, a2);
    v6 = Resource;
    if ( Resource )
      goto LABEL_26;
    if ( *((_DWORD *)this + 6) > 0x10u )
    {
      v7 = LocalAlloc(0, *((unsigned int *)this + 6));
      *((_QWORD *)this + 8) = v7;
      if ( !v7 )
      {
        v6 = 14;
        goto LABEL_26;
      }
      memcpy_0(v7, *(const void **)this, *((unsigned int *)this + 6));
      if ( *((_QWORD *)this + 5) )
      {
        FreeResource(*((HGLOBAL *)this + 4));
        CLibraryCache::FreeLibrary(v8, *((HINSTANCE *)this + 5));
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
      v9 = (_DWORD *)*((_QWORD *)this + 8);
      *(_QWORD *)this = v9;
      *((_QWORD *)this + 1) = v9;
      if ( *v9 == 1296650819 )
      {
        if ( (v9[2] & 0xFFFF0000) > 0x10000 )
        {
          v6 = 15035;
          goto LABEL_26;
        }
        if ( v9[2] < 0x10003u )
        {
          v6 = 15034;
          goto LABEL_26;
        }
        v10 = *((unsigned int *)this + 6);
        if ( v9[1] <= (unsigned int)v10 && 20 * (unsigned __int64)(unsigned int)v9[3] <= v10 )
          return 0LL;
      }
    }
    v6 = 13;
LABEL_26:
    ResourceHolder::Close(this);
    return v6;
  }
  return 4317LL;
}
