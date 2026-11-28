/*
 * XREFs of _ExpandRegString @ 0x180027B34
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     ExpandEnvironmentStringsW @ 0x180027C30 (ExpandEnvironmentStringsW.c)
 *     ExpandEnvironmentStringsA @ 0x18005AD30 (ExpandEnvironmentStringsA.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ExpandRegString(CHAR *Src, DWORD nSize, DWORD *a3, char a4)
{
  DWORD LastError; // ebx
  int v9; // esi
  int v10; // eax
  SIZE_T v11; // r12
  CHAR *Heap; // rax
  CHAR *v13; // rsi
  DWORD v14; // eax

  LastError = 14;
  v9 = 2 - (a4 != 0);
  if ( Src )
  {
    v10 = a4 ? lstrlenA(Src) : lstrlenW((LPCWSTR)Src);
    v11 = (unsigned int)(v9 * (v10 + 1));
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v11);
    v13 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, Src, (unsigned int)v11);
      if ( a4 )
        v14 = ExpandEnvironmentStringsA(v13, Src, nSize);
      else
        v14 = ExpandEnvironmentStringsW((LPCWSTR)v13, (LPWSTR)Src, nSize);
      *a3 = v14;
      if ( v14 )
        LastError = nSize < v14 ? 0xEA : 0;
      else
        LastError = GetLastError();
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    }
  }
  return LastError;
}
