/*
 * XREFs of NtfsDeleteCachedRun @ 0x1C010F818
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C010BE2C (NtfsInsertCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C010F8A8 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     NtfsAddDelWindow @ 0x1C010D9E8 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsDeleteCachedRun(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v6; // rcx
  int v7; // ecx
  unsigned __int16 v9; // [rsp+20h] [rbp-18h]
  unsigned __int16 v10; // [rsp+20h] [rbp-18h]

  v6 = *(_QWORD *)(*(_QWORD *)a2 + 24LL * a3 + 8);
  if ( v6 <= *(unsigned __int16 *)(a2 + 60) )
    --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v6 - 2);
  LOBYTE(v9) = 1;
  *(_QWORD *)(*(_QWORD *)a2 + 24LL * a3 + 8) = 0LL;
  *(_WORD *)(*(_QWORD *)a2 + 24LL * a3 + 16) = -1;
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * a4) = -1;
  NtfsAddDelWindow(a4, a2, a3, a3, v9);
  LOBYTE(v10) = 0;
  return NtfsAddDelWindow(v7, a2, a4, a4, v10);
}
