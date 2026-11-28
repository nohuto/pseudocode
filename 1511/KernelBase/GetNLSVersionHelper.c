/*
 * XREFs of GetNLSVersionHelper @ 0x18006708C
 * Callers:
 *     GetNLSVersion @ 0x180066FF0 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x180067040 (GetNLSVersionEx.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall GetNLSVersionHelper(int a1, __int64 a2, __int64 a3)
{
  int *v5; // rax
  _DWORD *SortNode; // rax
  _DWORD *v7; // rdx
  int v8; // r8d
  int v9; // eax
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
  SortNode = GetSortNode(*(STRSAFE_LPCWSTR *)(a2 + 24), (__int64)v5, 0LL);
  v7 = SortNode;
  if ( !SortNode )
  {
    v12 = 87;
    goto LABEL_12;
  }
  v8 = 4096;
  v9 = SortNode[54];
  if ( (**(_DWORD **)(a2 + 96) & 0x3FF) != 0 )
    v8 = **(_DWORD **)(a2 + 96);
  *(_DWORD *)(a3 + 8) = v9;
  v10 = *(_DWORD *)a3 < 0x20u;
  *(_DWORD *)(a3 + 4) = v7[54];
  if ( !v10 )
  {
    *(_DWORD *)(a3 + 12) = v8;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v7 + 50);
  }
  return 1LL;
}
