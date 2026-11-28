/*
 * XREFs of NtfsDeleteCachedRun @ 0x1C00B1B08
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00B0E90 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00B118C (NtfsInsertCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B1A44 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     NtfsAddDelWindow @ 0x1C00B1B94 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsDeleteCachedRun(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  int v7; // ecx
  char v9; // [rsp+20h] [rbp-18h]
  __int16 v10; // [rsp+20h] [rbp-18h]

  v4 = a2;
  v6 = *(_QWORD *)(*(_QWORD *)a2 + 24LL * a3 + 8);
  if ( v6 <= *(unsigned __int16 *)(a2 + 60) )
    --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v6 - 2);
  v9 = 1;
  *(_QWORD *)(*(_QWORD *)a2 + 24LL * a3 + 8) = 0LL;
  *(_WORD *)(*(_QWORD *)a2 + 24LL * a3 + 16) = -1;
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * a4) = -1;
  NtfsAddDelWindow(a4, a2, a3, a3, v9);
  LOBYTE(v10) = 0;
  return NtfsAddDelWindow(v7, v4, a4, a4, v10);
}
