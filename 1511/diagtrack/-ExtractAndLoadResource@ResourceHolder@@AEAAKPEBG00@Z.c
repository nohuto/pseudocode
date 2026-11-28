/*
 * XREFs of ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x18006F864
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x18006F754 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180081914 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z @ 0x180082FE8 (-LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z.c)
 */

DWORD __fastcall ResourceHolder::ExtractAndLoadResource(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4)
{
  HMODULE Library; // rax
  HRSRC Resource; // rax
  HRSRC v9; // rbx
  HGLOBAL v10; // rax
  DWORD v11; // eax
  LPVOID v12; // rax
  DWORD LastError; // ebx

  Library = CLibraryCache::LoadLibraryExW(this, a2, a3, (unsigned int)a4);
  *((_QWORD *)this + 5) = Library;
  if ( !Library )
    return GetLastError();
  Resource = FindResourceExW(Library, a4, (LPCWSTR)a3, 0);
  v9 = Resource;
  if ( Resource )
  {
    v10 = LoadResource(*((HMODULE *)this + 5), Resource);
    *((_QWORD *)this + 4) = v10;
    if ( v10 )
    {
      v11 = SizeofResource(*((HMODULE *)this + 5), v9);
      *((_DWORD *)this + 6) = v11;
      if ( v11 )
      {
        v12 = LockResource(*((HGLOBAL *)this + 4));
        *(_QWORD *)this = v12;
        if ( v12 )
          return 0;
      }
    }
  }
  LastError = GetLastError();
  ResourceHolder::Close(this);
  return LastError;
}
