/*
 * XREFs of SortGetToken @ 0x18001F308
 * Callers:
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     VersionValue @ 0x180036714 (VersionValue.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     FindSortHashNode @ 0x180038E90 (FindSortHashNode.c)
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
    SortNode = MakeSortHashNode(pszSrc);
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
