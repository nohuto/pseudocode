/*
 * XREFs of PerfpAddInstanceToStream @ 0x1800752E0
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180075208 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpAddCounterToStream @ 0x180075330 (PerfpAddCounterToStream.c)
 *     StmAlignSize @ 0x1800753E0 (StmAlignSize.c)
 *     StmWrite @ 0x180075420 (StmWrite.c)
 *     StmReserve @ 0x1800754D0 (StmReserve.c)
 *     PerfpGetStringSize @ 0x1800BEEBC (PerfpGetStringSize.c)
 */

ULONG __fastcall PerfpAddInstanceToStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  __int64 v8; // r8
  ULONG result; // eax
  NTSTATUS v10; // eax
  _DWORD *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  _DWORD *v14; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  if ( a4 )
  {
    result = PerfpGetStringSize(&v15, *(_QWORD *)(a2 + 40));
    if ( result )
      return result;
    v10 = StmReserve(&v14, a1, 8LL);
    if ( v10 < 0 )
      return RtlNtStatusToDosError(v10);
    v11 = v14;
    v12 = v15;
    v14[1] = *(_DWORD *)(a2 + 76);
    *v11 = ((v12 + 7) & 0xFFFFFFF8) + 8;
    v10 = StmWrite(a1, *(_QWORD *)(a2 + 40), v12);
    if ( v10 < 0 )
      return RtlNtStatusToDosError(v10);
    v10 = StmAlignSize(a1);
    if ( v10 < 0 )
      return RtlNtStatusToDosError(v10);
  }
  v8 = *(_QWORD *)(a3 + 32);
  if ( v8 )
    return PerfpAddCounterToStream(a1, a2, v8);
  v13 = 0;
  if ( !*(_DWORD *)(v4 + 224) )
    return 0;
  while ( 1 )
  {
    result = PerfpAddCounterToStream(a1, a2, 32LL * v13 + v4 + 232);
    if ( result )
      break;
    if ( ++v13 >= *(_DWORD *)(v4 + 224) )
      return 0;
  }
  return result;
}
