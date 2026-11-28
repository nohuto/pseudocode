/*
 * XREFs of NtfsExtendRestartTable @ 0x1C0019CD4
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0019D9C (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C0013584 (InitializeNewTable.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r8
  int v7; // edi
  unsigned __int16 *v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v11; // rdx
  int *v12; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  if ( (v6 & 1) != 0 )
    v7 = v3[1] + 1;
  else
    v7 = v3[1] * *v3 + 24;
  InitializeNewTable(*v3, a2 + v3[1], v6, a1);
  v8 = *(unsigned __int16 **)(a1 + 208);
  memmove(v8 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v8 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v10 = a3 + 1;
    else
      v10 = a3 * *v8 + 24;
    *((_DWORD *)v8 + 3) = v10;
  }
  v9 = *((_DWORD *)v3 + 4);
  if ( v9 )
  {
    *((_DWORD *)v8 + 4) = v9;
    v11 = *(unsigned __int16 **)(a1 + 208);
    if ( (v11[3] & 1) != 0 )
      v12 = (int *)((char *)v11 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v11 + 24);
    else
      v12 = (int *)((char *)v11 + *((unsigned int *)v3 + 5));
    *v12 = v7;
  }
  else
  {
    *((_DWORD *)v8 + 4) = v7;
  }
  v8[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
