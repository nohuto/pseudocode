/*
 * XREFs of _ExpandRegString @ 0x180035A0C
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x1800357C8 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     ExpandEnvironmentStringsW @ 0x180035B10 (ExpandEnvironmentStringsW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     ExpandEnvironmentStringsA @ 0x180062630 (ExpandEnvironmentStringsA.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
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
    v11 = (unsigned int)((v10 + 1) * v9);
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
