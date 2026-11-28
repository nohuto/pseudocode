/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00831D0 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00834AC (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C0083510 (IPSecTraceCapabilitiesV2.c)
 *     IPSecDeRefItomIf @ 0x1C0086C0C (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0086C60 (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C0086EF0 (WfpPoolAllocQualified.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v5; // rcx
  void *v6; // rbx
  char *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rax
  char v14; // dl
  _QWORD *v15; // rax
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
LABEL_5:
    if ( v7 )
      IPSecDeRefItomIf(v5, &v18);
    return;
  }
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
  v8 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v9 = v8;
  if ( v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 16), &LockHandle);
    ++*(_DWORD *)(v9 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v10, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v13 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v13 + 89) >= 2u )
    v2 = v13 + 200;
  if ( byte_1C01E1067 )
  {
    v14 = 1;
    LOBYTE(v11) = 1;
  }
  else
  {
    v14 = *(_BYTE *)(v13 + 196) & 4;
    LOBYTE(v11) = *(_BYTE *)(v13 + 196) & 2;
  }
  *((_DWORD *)v7 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v11, 0, v13 + 140, v2, v14, v11, 1, *(_QWORD *)(a1 + 8), (__int64)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v12,
      dword_1C01E0E24);
  }
  IPSecTraceCapabilitiesV1((__int64)v7);
  IPSecTraceCapabilitiesV2((__int64)v7);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v17);
  v15 = (_QWORD *)qword_1C01E1058;
  if ( *(__int64 **)qword_1C01E1058 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v7 = &gIPSecItomIfDb;
  *((_QWORD *)v7 + 1) = v15;
  *v15 = v7;
  qword_1C01E1058 = (__int64)v7;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v17);
}
