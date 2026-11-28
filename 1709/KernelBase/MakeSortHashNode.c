/*
 * XREFs of MakeSortHashNode @ 0x18002AEC0
 * Callers:
 *     InitializeInvariantSort @ 0x18002AD10 (InitializeInvariantSort.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     SortGetToken @ 0x180073B3C (SortGetToken.c)
 * Callees:
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18002AFEC (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18002B24C (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x18002B324 (GetSortVersionDllTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800C3CF0 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rdi
  __int64 Handle; // rax
  void *v8; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( pszSrc )
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 24);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle((STRSAFE_LPCWSTR)NamedLocaleHashNode);
  else
    Handle = GetSortVersionHandle(NamedLocaleHashNode, a2);
  v8 = (void *)Handle;
  if ( !Handle || pszSrc && StringCchCopyW((STRSAFE_LPWSTR)(Handle + 16), 0x55uLL, pszSrc) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v8, a3, pszSrc != 0LL);
  if ( (void *)inserted != v8 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v8);
    }
  }
  return inserted;
}
