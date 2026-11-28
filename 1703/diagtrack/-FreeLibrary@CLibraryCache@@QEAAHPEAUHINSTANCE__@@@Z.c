/*
 * XREFs of ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180070EBC
 * Callers:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180054258 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180054478 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryCache::FreeLibrary(CLibraryCache *this, HINSTANCE a2)
{
  int v2; // esi
  unsigned int v3; // edi
  HINSTANCE *i; // rbx
  bool v6; // zf
  HINSTANCE v7; // rcx
  HINSTANCE **v8; // rax
  HANDLE ProcessHeap; // rax

  v2 = 0;
  v3 = 0;
  EnterCriticalSection(&g_LibraryCache);
  for ( i = (HINSTANCE *)lpMem; i != (HINSTANCE *)&lpMem; i = (HINSTANCE *)*i )
  {
    if ( i[2] == a2 )
    {
      v6 = (*((_DWORD *)i + 6))-- == 1;
      v2 = 1;
      v3 = 1;
      if ( v6 )
      {
        v7 = *i;
        v8 = (HINSTANCE **)i[1];
        if ( *((HINSTANCE **)*i + 1) != i || *v8 != i )
          __fastfail(3u);
        *v8 = (HINSTANCE *)v7;
        *((_QWORD *)v7 + 1) = v8;
        v3 = FreeLibrary(i[2]);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, i);
      }
      break;
    }
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( !v2 )
    return FreeLibrary(a2);
  return v3;
}
