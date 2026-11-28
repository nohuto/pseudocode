/*
 * XREFs of MinSortGetHandle @ 0x1800AF088
 * Callers:
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 * Callees:
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 */

void *__fastcall MinSortGetHandle(STRSAFE_LPCWSTR pszSrc, __int64 a2)
{
  __int64 v3; // rax
  char *Heap; // rax
  void *v5; // rbx

  if ( !pszSrc )
  {
    v3 = *(_QWORD *)(a2 + 16) - NLS_GUID_NULL;
    if ( !v3 )
      v3 = *(_QWORD *)(a2 + 24);
    if ( !v3 )
      return 0LL;
  }
  if ( !a2 )
    return 0LL;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
  v5 = Heap;
  if ( !Heap )
    return 0LL;
  *(_DWORD *)Heap = 2;
  *((_QWORD *)Heap + 1) = 0LL;
  *((_QWORD *)Heap + 24) = 0LL;
  *((_DWORD *)Heap + 54) = 256;
  *(GUID *)(Heap + 200) = GUID_DEFAULT;
  *((_QWORD *)Heap + 28) = &MinSortGetSortKey;
  *((_QWORD *)Heap + 29) = MinSortChangeCase;
  *((_QWORD *)Heap + 30) = MinSortCompareString;
  *((_QWORD *)Heap + 31) = MinSortFindString;
  *((_QWORD *)Heap + 32) = MinSortIsDefinedString;
  *((_WORD *)Heap + 8) = 0;
  if ( pszSrc && StringCchCopyW((STRSAFE_LPWSTR)Heap + 8, 0x55uLL, pszSrc) < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  return v5;
}
