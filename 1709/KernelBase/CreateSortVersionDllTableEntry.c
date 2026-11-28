/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x18002B350
 * Callers:
 *     GetSortVersionHandle @ 0x18002B24C (GetSortVersionHandle.c)
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     GetProcAddress @ 0x18002B470 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x18002B558 (QueryRegSortVersionDll.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  HMODULE v6; // rcx
  FARPROC SortCloseHandle; // rbp
  _QWORD *Heap; // rcx
  unsigned int v9; // eax
  _QWORD *result; // rax
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName) )
  {
    v2 = LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1) )
      return 0LL;
    v2 = L"kernel32.dll";
  }
  Library = LoadLibraryExW(v2, 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    v6 = v4;
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v4, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( Heap )
        {
          v9 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          Heap[1] = v4;
          *(_DWORD *)Heap = v9;
          result = Heap;
          Heap[3] = SortCloseHandle;
          Heap[2] = SortGetHandle;
          return result;
        }
      }
      v6 = v4;
    }
    FreeLibrary(v6);
  }
  return 0LL;
}
