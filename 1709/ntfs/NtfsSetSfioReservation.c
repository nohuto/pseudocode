/*
 * XREFs of NtfsSetSfioReservation @ 0x1C01C11D4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v9; // rsi
  __int64 v10; // r12
  _DWORD *PoolWithTag; // r14
  struct _KEVENT *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // r13
  int v16; // esi
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    v9 = (_QWORD *)a5;
    if ( (*(_DWORD *)(a5 + 184) & 8) != 0 || (*(_WORD *)(a5 + 444) & 0x80FF) != 0 || (*(_DWORD *)(a3 + 80) & 8) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1000193LL);
      return 3221225659LL;
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      if ( *(_DWORD *)v10 )
      {
        LOBYTE(v18) = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        memset(PoolWithTag, 0, 0x28uLL);
        *PoolWithTag = 1;
        PoolWithTag[1] = *(_DWORD *)v10;
        PoolWithTag[2] = *(_DWORD *)(v10 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v10 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v10 + 9);
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 288) << *(_BYTE *)(a4 + 480);
        PoolWithTag[8] |= *(_BYTE *)(a3 + 74) != 0;
        PoolWithTag[8] |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x20;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocation(a1, (__int64)v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
        NtfsPrepareForCriticalIo(a1, a2, v9, 0LL, *(_QWORD *)(a4 + 7784), PoolWithTag[8]);
      }
      else
      {
        LOBYTE(v18) = 0;
      }
      v12 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      KeInitializeEvent(v12, SynchronizationEvent, 0);
      v13 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v13 - 72) = 14;
      *(_QWORD *)(v13 - 24) = a3;
      v14 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v14 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v14 - 8) = v12;
      *(_BYTE *)(v14 - 69) = 0;
      *(_BYTE *)(v14 - 69) = 64;
      *(_BYTE *)(v14 - 69) = -64;
      *(_BYTE *)(v14 - 69) = -32;
      v15 = v18;
      if ( (_BYTE)v18 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v13 - 64) = 16;
        *(_DWORD *)(v13 - 56) = 40;
        *(_DWORD *)(v13 - 48) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v13 - 64) = 0;
        *(_DWORD *)(v13 - 56) = 0;
        *(_DWORD *)(v13 - 48) = 5685316;
      }
      *(_QWORD *)(v13 - 40) = 0LL;
      v16 = NtfsCallStorageDriver(*(_QWORD *)(v19 + 216), a2, v19, v9, 0LL, &v18);
      if ( v16 >= 0 )
      {
        v16 = v18;
        if ( (_DWORD)v18 == 259 )
        {
          KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
          v16 = *(_DWORD *)(a2 + 48);
        }
        *(_QWORD *)(a2 + 24) = v10;
        if ( v16 >= 0 && v15 )
        {
          *(_DWORD *)(v10 + 12) = *PoolWithTag;
          *(_DWORD *)(v10 + 16) = PoolWithTag[2];
          *(_QWORD *)(a2 + 56) = 20LL;
        }
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v12 )
        ExFreePoolWithTag(v12, 0);
      return (unsigned int)v16;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1000181LL);
    return 3221225485LL;
  }
}
