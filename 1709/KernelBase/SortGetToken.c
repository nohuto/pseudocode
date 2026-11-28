/*
 * XREFs of SortGetToken @ 0x180073B3C
 * Callers:
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     FindSortHashNode @ 0x180038950 (FindSortHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     VersionValue @ 0x180073BD4 (VersionValue.c)
 */

__int64 __fastcall SortGetToken(wchar_t *pszSrc, STRSAFE_LPCWSTR *a2, __int64 a3)
{
  DWORD v5; // eax
  __int64 v6; // r9
  __int64 SortNode; // rax
  DWORD v9; // ecx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = VersionValue(&v10);
  if ( v5 )
  {
    v9 = v5;
    goto LABEL_12;
  }
  *a2 = 0LL;
  if ( !pszSrc || *pszSrc )
  {
    SortNode = (__int64)GetSortNode((__int64)pszSrc, v10, a2, v6);
  }
  else
  {
    if ( FindSortHashNode(pszSrc, v10, (__int64 *)a2) )
      goto LABEL_5;
    SortNode = MakeSortHashNode(pszSrc, v10, (__int64)a2);
  }
  if ( SortNode )
  {
LABEL_5:
    if ( *a2 )
      return *(unsigned int *)a2;
  }
  v9 = 87;
LABEL_12:
  SetLastError_0(v9);
  return 0LL;
}
