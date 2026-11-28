/*
 * XREFs of ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180144C98
 * Callers:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180143CF0 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180144194 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryCache::FreeLibrary(CLibraryCache *this, HINSTANCE a2)
{
  int v2; // esi
  unsigned int v3; // edi
  HINSTANCE *i; // rbx
  bool v7; // zf
  HINSTANCE v8; // rcx
  HINSTANCE **v9; // rax
  HANDLE ProcessHeap; // rax

  v2 = 0;
  v3 = 0;
  EnterCriticalSection(&g_LibraryCache);
  for ( i = (HINSTANCE *)lpMem; i != (HINSTANCE *)&lpMem; i = (HINSTANCE *)*i )
  {
    if ( i[2] == a2 )
    {
      v7 = (*((_DWORD *)i + 6))-- == 1;
      v2 = 1;
      v3 = 1;
      if ( v7 )
      {
        v8 = *i;
        v9 = (HINSTANCE **)i[1];
        if ( *((HINSTANCE **)*i + 1) != i || *v9 != i )
          __fastfail(3u);
        *v9 = (HINSTANCE *)v8;
        *((_QWORD *)v8 + 1) = v9;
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
