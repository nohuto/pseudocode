/*
 * XREFs of PerfpAddCounterToStream @ 0x1800D211C
 * Callers:
 *     PerfpAddInstanceToStream @ 0x1800D21C4 (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmAlignSize @ 0x1800D1B00 (StmAlignSize.c)
 *     StmReserve @ 0x1800D1D80 (StmReserve.c)
 *     StmWrite @ 0x1800D1E10 (StmWrite.c)
 */

ULONG __fastcall PerfpAddCounterToStream(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  _DWORD *v8; // rcx
  unsigned int v9; // r8d
  char *v10; // rdx
  _DWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StmReserve(&v11, a1, 8u);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v8 = v11;
  *v11 = *(_DWORD *)(a3 + 16);
  v8[1] = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v9 = *(_DWORD *)(a3 + 16);
  v10 = (char *)(*(unsigned int *)(a3 + 28) + a2 + 56);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    v10 = *(char **)v10;
    if ( !v10 )
    {
      LODWORD(v11) = 0;
      v9 = 4;
      v10 = (char *)&v11;
    }
  }
  v6 = StmWrite(a1, v10, v9);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v6 = StmAlignSize(a1);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  else
    return 0;
}
