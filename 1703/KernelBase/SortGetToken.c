/*
 * XREFs of SortGetToken @ 0x180023D28
 * Callers:
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     VersionValue @ 0x180028BA8 (VersionValue.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     FindSortHashNode @ 0x18002B400 (FindSortHashNode.c)
 */

__int64 __fastcall SortGetToken(STRSAFE_LPCWSTR pszSrc, unsigned int *a2, __int64 a3)
{
  DWORD v5; // eax
  __int64 SortNode; // rax
  DWORD v8; // ecx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = VersionValue(&v9);
  if ( v5 )
  {
    v8 = v5;
    goto LABEL_12;
  }
  *(_QWORD *)a2 = 0LL;
  if ( !pszSrc || *pszSrc )
  {
    SortNode = GetSortNode(pszSrc);
  }
  else
  {
    if ( FindSortHashNode(pszSrc, v9, a2) )
      goto LABEL_5;
    SortNode = MakeSortHashNode(pszSrc, v9, (__int64)a2);
  }
  if ( SortNode )
  {
LABEL_5:
    if ( *(_QWORD *)a2 )
      return *a2;
  }
  v8 = 87;
LABEL_12:
  SetLastError_0(v8);
  return 0LL;
}
