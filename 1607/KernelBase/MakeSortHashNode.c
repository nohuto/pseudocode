/*
 * XREFs of MakeSortHashNode @ 0x18001F660
 * Callers:
 *     SortGetToken @ 0x18001F308 (SortGetToken.c)
 *     InitializeInvariantSort @ 0x18001F620 (InitializeInvariantSort.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18001F7C0 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18001FA28 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x18001FAEC (GetSortVersionDllTableEntry.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800AE078 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  const wchar_t *v6; // rbx
  __int64 Handle; // rax
  void *v8; // rbx
  __int64 v9; // r8
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax
  __int64 NamedLocaleHashNode; // rax

  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    v6 = pszSrc;
  }
  else
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc);
    if ( !NamedLocaleHashNode )
      return 0LL;
    v6 = *(const wchar_t **)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle(v6);
  else
    Handle = GetSortVersionHandle(v6, a2);
  v8 = (void *)Handle;
  if ( !Handle )
    return 0LL;
  if ( !pszSrc )
  {
    v9 = 0LL;
    goto LABEL_10;
  }
  if ( StringCchCopyW((STRSAFE_LPWSTR)(Handle + 16), 0x55uLL, pszSrc) < 0 )
    return 0LL;
  v9 = 1LL;
LABEL_10:
  inserted = InsertSortHashNode(v8, a3, v9);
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
