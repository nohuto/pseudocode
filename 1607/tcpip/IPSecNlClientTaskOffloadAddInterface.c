/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00ACFA8 (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C00AD780 (WfpPoolAllocQualified.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00AE1F4 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00AE24C (IPSecTraceCapabilitiesV1.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v5; // rcx
  void *v6; // rbx
  char *v7; // rbx
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rax
  char v13; // dl
  _QWORD *v14; // rax
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v17; // [rsp+B0h] [rbp+40h] BYREF
  void *v18; // [rsp+B8h] [rbp+48h] BYREF

  v18 = 0LL;
  v2 = 0LL;
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(0xC8uLL, (POOL_TYPE)512) )
  {
    v7 = (char *)v18;
  }
  else
  {
    v6 = v18;
    memset(v18, 0, 0xC8uLL);
    *((_DWORD *)v6 + 6) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 6);
    v7 = (char *)v18;
    KeInitializeSpinLock((PKSPIN_LOCK)v18 + 2);
    *((_QWORD *)v7 + 18) = 0LL;
    *((_DWORD *)v7 + 38) = 0;
    *((_DWORD *)v7 + 34) = 1;
    KeInitializeEvent((PRKEVENT)(v7 + 160), SynchronizationEvent, 0);
    *((_QWORD *)v7 + 5) = v7 + 32;
    *((_QWORD *)v7 + 4) = v7 + 32;
    *((_DWORD *)v7 + 49) = 1;
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
    v8 = IPSecSearchItomInterfaceOnLuid((__int64 *)(*(_QWORD *)(a1 + 8) + 16LL));
    v9 = v8;
    if ( !v8 )
    {
      WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      v12 = *(_QWORD *)(a2 + 32);
      if ( *(_BYTE *)(v12 + 89) >= 2u )
        v2 = v12 + 200;
      if ( byte_1C01CBF03 )
      {
        v13 = 1;
        LOBYTE(v10) = 1;
      }
      else
      {
        v13 = *(_BYTE *)(v12 + 196) & 4;
        LOBYTE(v10) = *(_BYTE *)(v12 + 196) & 2;
      }
      *((_DWORD *)v7 + 17) = 0;
      IPSecSetOffloadInterfaceParams(v10, 0, v12 + 140, v2, v13, v10, 1, *(_QWORD *)(a1 + 8), (__int64)v7);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
          v11,
          dword_1C01CBCC4);
      }
      IPSecTraceCapabilitiesV1(v7);
      IPSecTraceCapabilitiesV2(v7);
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
      v14 = (_QWORD *)qword_1C01CBEF8;
      if ( *(__int64 **)qword_1C01CBEF8 != &gIPSecItomIfDb )
        __fastfail(3u);
      *(_QWORD *)v7 = &gIPSecItomIfDb;
      *((_QWORD *)v7 + 1) = v14;
      *v14 = v7;
      qword_1C01CBEF8 = (__int64)v7;
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
      return;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 2, &LockHandle);
    ++*((_DWORD *)v9 + 49);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v15, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  }
  if ( v7 )
    IPSecDeRefItomIf(v5, (__int64)&v18);
}
