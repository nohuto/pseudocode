/*
 * XREFs of LoadLibraryA @ 0x18006BC50
 * Callers:
 *     LoadLibraryA @ 0x18006BC50 (LoadLibraryA.c)
 * Callees:
 *     LoadLibraryExA @ 0x180027E10 (LoadLibraryExA.c)
 *     LoadLibraryA @ 0x18006BC50 (LoadLibraryA.c)
 *     GetWindowsDirectoryA @ 0x180075570 (GetWindowsDirectoryA.c)
 */

HMODULE __stdcall LoadLibraryA(LPCSTR lpLibFileName)
{
  CHAR *Heap; // rax
  CHAR *v4; // rbx
  HMODULE LibraryA; // rsi

  if ( !lpLibFileName )
    return LoadLibraryExA(lpLibFileName, 0LL, 0);
  if ( _stricmp(lpLibFileName, "twain_32.dll") )
    return LoadLibraryExA(lpLibFileName, 0LL, 0);
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x104uLL);
  v4 = Heap;
  if ( !Heap )
    return LoadLibraryExA(lpLibFileName, 0LL, 0);
  if ( GetWindowsDirectoryA(Heap, 0xF7u) - 1 > 0xF5
    || (strncat_s(v4, 0x104uLL, "\\twain_32.dll", 0xDuLL), (LibraryA = LoadLibraryA(v4)) == 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return LoadLibraryExA(lpLibFileName, 0LL, 0);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return LibraryA;
}
