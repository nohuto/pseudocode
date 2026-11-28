/*
 * XREFs of IPSecPlumbHw @ 0x1C0210C70
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C00C6410 (IPSecIsRunningOnXboxOne.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WPP_SF_ddD @ 0x1C01274E0 (WPP_SF_ddD.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
 *     IPSecDeRefOffloadParams @ 0x1C021077C (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C02107A4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C021236C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0213788 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // rbx
  volatile signed __int32 **v2; // r12
  __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  bool v9; // zf
  BOOL v10; // r14d
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v21; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *a1;
  v2 = (volatile signed __int32 **)(a1 + 4);
  v3 = a1[4];
  v4 = 0LL;
  v5 = 0LL;
  v21 = a1;
  v20 = 0LL;
  v19 = (volatile signed __int32 *)v1;
  v7 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v1 + 828) == 1 )
  {
    v8 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v3 + 16), *(_BYTE *)(v3 + 32), *(_DWORD *)(v7 + 64), (__int64)&v20);
    v5 = v20;
    v4 = v8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 456), &LockHandle);
  v9 = *(_DWORD *)(v1 + 828) == 1;
  *(_DWORD *)(v1 + 824) = *((_DWORD *)a1 + 6);
  v10 = !v9;
  if ( v4 || !v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v17 = WfpErrorToNtStatus(v4);
      LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_ddD(
        *(_QWORD *)(v11 + 24),
        0xFu,
        (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
        *(_DWORD *)(v1 + 216),
        v16,
        v17);
    }
    IPSecTraceSa(v1);
    *(_DWORD *)(v1 + 828) = 4;
    if ( !v10 )
    {
      IPSecDeRefOffloadParams(v12, (volatile signed __int32 **)(v1 + 856));
      *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = 0LL;
      *(_QWORD *)(v1 + 856) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 68));
    if ( *((_DWORD *)v19 + 30) == 4 )
      _InterlockedIncrement(&dword_1C01CBCD8);
    else
      _InterlockedIncrement(&dword_1C01CBCDC);
  }
  else
  {
    *(_DWORD *)(v1 + 828) = 2;
    *(_QWORD *)(v1 + 832) = *(_QWORD *)(v7 + 48);
    *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = v5;
    *(_DWORD *)(*(_QWORD *)(v1 + 856) + 24LL) = *(_DWORD *)(v7 + 64);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids,
        *(_DWORD *)(v1 + 216),
        v16);
    }
    IPSecTraceSa(v1);
    _InterlockedAdd(&dword_1C01CBBF8, 1u);
    if ( *((_DWORD *)v19 + 30) == 4 )
      _InterlockedAdd(&dword_1C01CBCD0, 1u);
    else
      _InterlockedAdd(&dword_1C01CBCD4, 1u);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v19);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v13, v2);
  *v2 = 0LL;
  IPSecDeRefSa(v14, &v19);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v21, (PVOID *)a1 + 2);
}
