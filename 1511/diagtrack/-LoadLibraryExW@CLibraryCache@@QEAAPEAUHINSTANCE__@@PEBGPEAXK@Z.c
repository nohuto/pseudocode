/*
 * XREFs of ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z @ 0x180082FE8
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x18006F864 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall CLibraryCache::LoadLibraryExW(CLibraryCache *this, const WCHAR *a2, void *a3)
{
  LPVOID *i; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // edi
  wchar_t *v9; // rbx
  HMODULE Library; // rdi
  LPVOID **v11; // rax
  unsigned __int16 *v13; // rcx
  int v14; // r9d
  int v15; // edx
  HANDLE v16; // rax

  EnterCriticalSection(&g_LibraryCache);
  for ( i = (LPVOID *)lpMem; i != &lpMem; i = (LPVOID *)*i )
  {
    v13 = (unsigned __int16 *)i + 14;
    do
    {
      v14 = *(unsigned __int16 *)((char *)v13 + (char *)a2 - ((char *)i + 28));
      v15 = *v13 - v14;
      if ( v15 )
        break;
      ++v13;
    }
    while ( v14 );
    if ( !v15 )
    {
      ++*((_DWORD *)i + 6);
      Library = (HMODULE)i[2];
LABEL_9:
      LeaveCriticalSection(&g_LibraryCache);
      return Library;
    }
  }
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = 2 * v5 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v9 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v6 + 28);
  if ( v9 )
  {
    Library = LoadLibraryExW(a2, 0LL, 0x20u);
    if ( Library )
    {
      wcscpy_s(v9 + 14, v6 >> 1, (const wchar_t *)a2);
      *((_DWORD *)v9 + 6) = 1;
      *((_QWORD *)v9 + 2) = Library;
      v11 = (LPVOID **)qword_180176FA0;
      *(_QWORD *)v9 = &lpMem;
      *((_QWORD *)v9 + 1) = v11;
      if ( *v11 != &lpMem )
        __fastfail(3u);
      *v11 = (LPVOID *)v9;
      qword_180176FA0 = (__int64)v9;
      goto LABEL_9;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v9 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v9);
  }
  SetLastError(LastError);
  return 0LL;
}
