/*
 * XREFs of MakeSortHashNode @ 0x180037BB0
 * Callers:
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     InitializeInvariantSort @ 0x180037B70 (InitializeInvariantSort.c)
 *     SortGetToken @ 0x180039960 (SortGetToken.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x180037CD4 (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x180037F34 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x180038014 (GetSortVersionDllTableEntry.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     MinSortGetHandle @ 0x1800AF088 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  const wchar_t *v6; // rdi
  __int64 Handle; // rax
  void *v8; // rdi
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
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc, 0);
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
