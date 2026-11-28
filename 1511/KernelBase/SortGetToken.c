/*
 * XREFs of SortGetToken @ 0x180039960
 * Callers:
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     FindSortHashNode @ 0x180015CE0 (FindSortHashNode.c)
 *     VersionValue @ 0x1800173A0 (VersionValue.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 */

__int64 __fastcall SortGetToken(wchar_t *pszSrc, __int64 *a2, int *a3)
{
  DWORD v5; // eax
  __int64 SortNode; // rax
  DWORD v8; // ecx
  int *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = VersionValue(&v9);
  if ( v5 )
  {
    v8 = v5;
    goto LABEL_12;
  }
  *a2 = 0LL;
  if ( !pszSrc || *pszSrc )
  {
    SortNode = (__int64)GetSortNode(pszSrc, (__int64)v9, a2);
  }
  else
  {
    if ( FindSortHashNode(pszSrc, (__int64)v9, a2) )
      goto LABEL_5;
    SortNode = MakeSortHashNode(pszSrc, (__int64)v9, (__int64)a2);
  }
  if ( SortNode )
  {
LABEL_5:
    if ( *a2 )
      return *(unsigned int *)a2;
  }
  v8 = 87;
LABEL_12:
  SetLastError_0(v8);
  return 0LL;
}
