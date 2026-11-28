/*
 * XREFs of ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEBGPEAXK@Z @ 0x180144D68
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x180143E30 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall CLibraryCache::LoadLibraryExW(CLibraryCache *this, const WCHAR *a2, void *a3)
{
  LPVOID *i; // rax
  unsigned __int16 *v5; // rcx
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // edi
  _DWORD *v12; // rbx
  HMODULE Library; // rdi
  HANDLE v14; // rax
  _QWORD *v16; // rax

  EnterCriticalSection(&g_LibraryCache);
  for ( i = (LPVOID *)lpMem; i != &lpMem; i = (LPVOID *)*i )
  {
    v5 = (unsigned __int16 *)i + 14;
    do
    {
      v6 = *(unsigned __int16 *)((char *)v5 + (char *)a2 - ((char *)i + 28));
      v7 = *v5 - v6;
      if ( v7 )
        break;
      ++v5;
    }
    while ( v6 );
    if ( !v7 )
    {
      ++*((_DWORD *)i + 6);
      Library = (HMODULE)i[2];
LABEL_20:
      LeaveCriticalSection(&g_LibraryCache);
      return Library;
    }
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  v9 = 2 * v8 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v12 = HeapAlloc(ProcessHeap, 8u, v9 + 28);
  if ( v12 )
  {
    Library = LoadLibraryExW(a2, 0LL, 0x20u);
    if ( Library )
    {
      _o_wcscpy_s(v12 + 7, v9 >> 1, a2);
      v12[6] = 1;
      *((_QWORD *)v12 + 2) = Library;
      v16 = (_QWORD *)qword_1801CF360;
      if ( *(LPVOID **)qword_1801CF360 != &lpMem )
        __fastfail(3u);
      *(_QWORD *)v12 = &lpMem;
      *((_QWORD *)v12 + 1) = v16;
      *v16 = v12;
      qword_1801CF360 = (__int64)v12;
      goto LABEL_20;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v12 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v12);
  }
  SetLastError(LastError);
  return 0LL;
}
