/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x18001FB1C
 * Callers:
 *     GetSortVersionHandle @ 0x18001FA28 (GetSortVersionHandle.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     GetProcAddress @ 0x18001FC30 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x18001FCEC (QueryRegSortVersionDll.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  HMODULE Library; // rax
  HMODULE v5; // rbx
  FARPROC SortGetHandle; // rdi
  HMODULE v7; // rcx
  FARPROC SortCloseHandle; // rbp
  _QWORD *Heap; // rcx
  unsigned int v10; // eax
  _QWORD *result; // rax
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, LibFileName) )
  {
    v3 = LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1, v2) )
      return 0LL;
    v3 = L"kernel32.dll";
  }
  Library = LoadLibraryExW(v3, 0LL, 0);
  v5 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    v7 = v5;
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v5, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( Heap )
        {
          v10 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          Heap[1] = v5;
          *(_DWORD *)Heap = v10;
          result = Heap;
          Heap[3] = SortCloseHandle;
          Heap[2] = SortGetHandle;
          return result;
        }
      }
      v7 = v5;
    }
    FreeLibrary(v7);
  }
  return 0LL;
}
