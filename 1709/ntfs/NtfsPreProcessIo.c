/*
 * XREFs of NtfsPreProcessIo @ 0x1C00240D0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsMultipleAsync @ 0x1C0012D70 (NtfsMultipleAsync.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // r10d
  signed __int32 v5; // edx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  v4 = *(_DWORD *)(a1 + 8) & 1;
  v5 = 0;
  if ( a3 )
  {
    if ( (_BYTE)v4 )
      *(_DWORD *)(a2 + 24) = a3;
    else
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
  }
  if ( !(_BYTE)v4 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( !v5 )
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
      *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
      *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
      *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
      *(_BYTE *)(v9 - 69) = 0;
    }
    v6 = *(_QWORD *)(a1 + 168);
    v7 = (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsMasterIrpSyncCompletionRoutine;
    v8 = *(_QWORD *)(a2 + 184);
    if ( !(_BYTE)v4 )
      v7 = NtfsMasterIrpAsyncCompletionRoutine;
    *(_QWORD *)(v8 - 16) = v7;
    *(_QWORD *)(v8 - 8) = v6;
    *(_BYTE *)(v8 - 69) = -32;
    if ( a3 )
    {
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
    }
  }
}
