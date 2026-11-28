/*
 * XREFs of NtfsExtendRestartTable @ 0x1C0021CF4
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026B94 (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C0005F40 (InitializeNewTable.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, ULONG a2, int a3)
{
  unsigned __int16 *v3; // rbx
  int v6; // edi
  unsigned __int16 v7; // r10
  unsigned __int16 *v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v11; // rdx
  int *v12; // rcx
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned __int16 **)(a1 + 208);
  if ( (v3[3] & 1) != 0 )
    v6 = v3[1] + 1;
  else
    v6 = v3[1] * *v3 + 24;
  if ( RtlULongAdd(v3[1], a2, &pulResult) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447475LL);
    ExRaiseStatus(-1073741774);
  }
  InitializeNewTable(*v3, pulResult, v7, a1);
  v8 = *(unsigned __int16 **)(a1 + 208);
  memmove(v8 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v8 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v9 = a3 + 1;
    else
      v9 = a3 * *v8 + 24;
    *((_DWORD *)v8 + 3) = v9;
  }
  v10 = *((_DWORD *)v3 + 4);
  if ( v10 )
  {
    *((_DWORD *)v8 + 4) = v10;
    v11 = *(unsigned __int16 **)(a1 + 208);
    if ( (v11[3] & 1) != 0 )
      v12 = (int *)((char *)v11 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v11 + 24);
    else
      v12 = (int *)((char *)v11 + *((unsigned int *)v3 + 5));
    *v12 = v6;
  }
  else
  {
    *((_DWORD *)v8 + 4) = v6;
  }
  v8[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
