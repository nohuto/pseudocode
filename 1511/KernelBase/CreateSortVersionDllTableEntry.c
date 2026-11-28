/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x180038044
 * Callers:
 *     GetSortVersionHandle @ 0x180037F34 (GetSortVersionHandle.c)
 * Callees:
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x180038160 (GetProcAddress.c)
 *     QueryRegSortVersionDll @ 0x180038248 (QueryRegSortVersionDll.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *p_LibFileName; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  HMODULE v6; // rcx
  FARPROC SortCloseHandle; // rsi
  _QWORD *Heap; // rcx
  unsigned int v9; // eax
  _QWORD *result; // rax
  WCHAR LibFileName; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v12[526]; // [rsp+22h] [rbp-236h] BYREF

  LibFileName = 0;
  memset_0(v12, 0, 0x206uLL);
  if ( (unsigned int)QueryRegSortVersionDll(a1, &LibFileName) )
  {
    p_LibFileName = &LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1) )
      return 0LL;
    p_LibFileName = L"kernel32.dll";
  }
  Library = LoadLibraryExW(p_LibFileName, 0LL, 0);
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
