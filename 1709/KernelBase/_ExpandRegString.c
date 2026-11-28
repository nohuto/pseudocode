/*
 * XREFs of _ExpandRegString @ 0x18005E9B0
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     ExpandEnvironmentStringsW @ 0x18005EAB0 (ExpandEnvironmentStringsW.c)
 *     ExpandEnvironmentStringsA @ 0x180066820 (ExpandEnvironmentStringsA.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ExpandRegString(_BYTE *Src, DWORD nSize, DWORD *a3, char a4)
{
  DWORD LastError; // edi
  __int64 v9; // rbx
  SIZE_T v10; // rbx
  CHAR *Heap; // rax
  CHAR *v12; // rsi
  DWORD v13; // eax

  LastError = 14;
  if ( Src )
  {
    v9 = -1LL;
    if ( a4 )
    {
      do
        ++v9;
      while ( Src[v9] );
      v10 = v9 + 1;
    }
    else
    {
      do
        ++v9;
      while ( *(_WORD *)&Src[2 * v9] );
      v10 = 2 * v9 + 2;
    }
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, Src, v10);
      if ( a4 )
        v13 = ExpandEnvironmentStringsA(v12, Src, nSize);
      else
        v13 = ExpandEnvironmentStringsW((LPCWSTR)v12, (LPWSTR)Src, nSize);
      *a3 = v13;
      if ( v13 )
        LastError = nSize < v13 ? 0xEA : 0;
      else
        LastError = GetLastError();
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
  }
  return LastError;
}
