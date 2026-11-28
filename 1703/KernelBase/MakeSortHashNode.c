/*
 * XREFs of MakeSortHashNode @ 0x1800213D4
 * Callers:
 *     InitializeInvariantSort @ 0x1800212C0 (InitializeInvariantSort.c)
 *     SortGetToken @ 0x180023D28 (SortGetToken.c)
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x180021500 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18002175C (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x180021834 (GetSortVersionDllTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800C0F40 (MinSortGetHandle.c)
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
