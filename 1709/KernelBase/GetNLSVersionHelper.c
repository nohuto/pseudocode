/*
 * XREFs of GetNLSVersionHelper @ 0x180075188
 * Callers:
 *     GetNLSVersion @ 0x1800750F0 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x180075140 (GetNLSVersionEx.c)
 * Callees:
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall GetNLSVersionHelper(int a1, __int64 a2, __int64 a3)
{
  int *v5; // rax
  __int64 v6; // r9
  char *SortNode; // rcx
  int *v8; // rax
  int v9; // edx
  bool v10; // cf
  DWORD v12; // ecx

  if ( *(_DWORD *)a3 != 32 && *(_DWORD *)a3 != 12 )
  {
    v12 = 122;
LABEL_12:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( a1 != 1 )
  {
    v12 = 1004;
    goto LABEL_12;
  }
  v5 = DefaultSortVersion();
  SortNode = (char *)GetSortNode(*(_QWORD *)(a2 + 24), (__int64)v5, 0LL, v6);
  if ( !SortNode )
  {
    v12 = 87;
    goto LABEL_12;
  }
  v8 = *(int **)(a2 + 96);
  v9 = 4096;
  if ( (*v8 & 0x3FF) != 0 )
    v9 = *v8;
  v10 = *(_DWORD *)a3 < 0x20u;
  *(_DWORD *)(a3 + 8) = *((_DWORD *)SortNode + 54);
  *(_DWORD *)(a3 + 4) = *((_DWORD *)SortNode + 54);
  if ( !v10 )
  {
    *(_DWORD *)(a3 + 12) = v9;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(SortNode + 200);
  }
  return 1LL;
}
