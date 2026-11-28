/*
 * XREFs of NtfsDetermineTransactionType @ 0x1C0046E20
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0052670 (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall NtfsDetermineTransactionType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  __int64 v11; // rax
  __int64 result; // rax
  char v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // edx

  v7 = 0;
  if ( a5
    || !a4
    || (v11 = *(_QWORD *)(a4 + 80)) == 0
    || !*(_QWORD *)(v11 + 56)
    || (result = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0), v7 = result, (int)result >= 0) )
  {
    if ( *(_QWORD *)(a2 + 40) == *(_QWORD *)(a3 + 272) + 16LL )
    {
      if ( !a5 && *(_QWORD *)(a1 + 360) )
      {
        a7[1] |= 1u;
        *a6 = 0LL;
      }
    }
    else
    {
      *a6 = 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v13 = TxfCheckForDefaultReader(a2, a3, a6);
      if ( *a6 )
        *a7 |= 0x10u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      if ( *a6 || (v14 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL), (*a6 = v14) != 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
        v17 = *a6;
        v18 = *(_DWORD *)(*a6 + 8);
        if ( (v18 & 0x80020) == 0x80020 )
        {
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v17 + 256));
          v15 = -1072103349;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v16 = 1837978LL;
            goto LABEL_17;
          }
          return v15;
        }
        if ( (v18 & 0x2000) != 0 )
        {
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v17 + 256));
          v15 = -1072103389;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v15;
          v16 = 1837992LL;
          goto LABEL_17;
        }
        *a7 |= 0x80u;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a6 + 16) + 44LL));
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
      }
      else if ( !v13 )
      {
        v15 = -1072103349;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1838017LL;
LABEL_17:
          NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
          return v15;
        }
        return v15;
      }
    }
    return v7;
  }
  return result;
}
