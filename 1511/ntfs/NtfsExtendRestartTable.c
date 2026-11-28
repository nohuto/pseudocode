/*
 * XREFs of NtfsExtendRestartTable @ 0x1C001B280
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0024148 (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C0149464 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000A90C (InitializeNewTable.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r8
  int v7; // edi
  int v8; // edi
  unsigned __int16 *v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v12; // rdx
  int *v13; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  if ( (v6 & 1) != 0 )
    v8 = v7 + 1;
  else
    v8 = *v3 * v7 + 24;
  InitializeNewTable(*v3, a2 + v3[1], v6, a1);
  v9 = *(unsigned __int16 **)(a1 + 208);
  memmove(v9 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v9 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v11 = a3 + 1;
    else
      v11 = a3 * *v9 + 24;
    *((_DWORD *)v9 + 3) = v11;
  }
  v10 = *((_DWORD *)v3 + 4);
  if ( v10 )
  {
    *((_DWORD *)v9 + 4) = v10;
    v12 = *(unsigned __int16 **)(a1 + 208);
    if ( (v12[3] & 1) != 0 )
      v13 = (int *)((char *)v12 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v12 + 24);
    else
      v13 = (int *)((char *)v12 + *((unsigned int *)v3 + 5));
    *v13 = v8;
  }
  else
  {
    *((_DWORD *)v9 + 4) = v8;
  }
  v9[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
