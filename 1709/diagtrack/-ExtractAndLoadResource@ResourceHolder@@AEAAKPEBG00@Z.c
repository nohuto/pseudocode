/*
 * XREFs of ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1801B0608
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801B0AA0 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801B03B8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z @ 0x1801B14F4 (-LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z.c)
 */

DWORD __fastcall ResourceHolder::ExtractAndLoadResource(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4)
{
  HMODULE Library; // rax
  HRSRC Resource; // rax
  HRSRC v10; // rbx
  DWORD LastError; // ebx
  HGLOBAL v12; // rax
  DWORD v13; // eax
  LPVOID v14; // rax

  Library = CLibraryCache::LoadLibraryExW(this, a2, a3, (unsigned int)a4);
  *((_QWORD *)this + 5) = Library;
  if ( !Library )
    return GetLastError();
  Resource = FindResourceExW(Library, a4, (LPCWSTR)a3, 0);
  v10 = Resource;
  if ( Resource )
  {
    v12 = LoadResource(*((HMODULE *)this + 5), Resource);
    *((_QWORD *)this + 4) = v12;
    if ( v12 )
    {
      v13 = SizeofResource(*((HMODULE *)this + 5), v10);
      *((_DWORD *)this + 6) = v13;
      if ( v13 )
      {
        v14 = LockResource(*((HGLOBAL *)this + 4));
        *(_QWORD *)this = v14;
        if ( v14 )
          return 0;
      }
    }
  }
  LastError = GetLastError();
  ResourceHolder::Close(this);
  return LastError;
}
