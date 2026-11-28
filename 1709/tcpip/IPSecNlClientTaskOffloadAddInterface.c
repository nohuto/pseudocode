/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C000A9A0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C000BCEC (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C000BFC0 (WfpPoolAllocQualified.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00A220C (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00A2270 (IPSecTraceCapabilitiesV2.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  void *v6; // rbx
  char *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r9d
  unsigned int v13; // edi
  int v14; // r8d
  char v15; // cl
  char v16; // dl
  _QWORD *v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  char v19; // [rsp+B0h] [rbp+40h] BYREF
  void *v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0LL;
  if ( !gItomIfdbInitialized )
    return WfpReportSysErrorAsNtStatus(a1, "IPSecNlClientTaskOffloadAddInterface", 3221225473LL);
  result = WfpPoolAllocQualified(0xC8uLL, (POOL_TYPE)512);
  if ( result )
  {
    v7 = (char *)v20;
LABEL_5:
    if ( v7 )
      return IPSecDeRefItomIf(v5, &v20);
    return result;
  }
  v6 = v20;
  memset(v20, 0, 0xC8uLL);
  *((_DWORD *)v6 + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)v6 + 6);
  v7 = (char *)v20;
  KeInitializeSpinLock((PKSPIN_LOCK)v20 + 2);
  *((_DWORD *)v7 + 34) = 1;
  *((_QWORD *)v7 + 18) = 0LL;
  *((_DWORD *)v7 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v7 + 160), SynchronizationEvent, 0);
  *((_QWORD *)v7 + 5) = v7 + 32;
  *((_QWORD *)v7 + 4) = v7 + 32;
  *((_DWORD *)v7 + 49) = 1;
  WfpAcquireFastReadLock(&gItomIfdbLock, &v19);
  v8 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v9 = v8;
  if ( v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 16), &LockHandle);
    ++*(_DWORD *)(v9 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v10, "IPSecNlClientTaskOffloadAddInterface", 3221226025LL);
    result = WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
  v11 = *(_QWORD *)(a2 + 32);
  v12 = v11 + 200;
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v14 = v11 + 140;
  if ( *(_BYTE *)(v11 + 89) < 2u )
    v12 = 0;
  if ( byte_1C01F2FC7 )
  {
    v16 = 1;
    LOBYTE(v11) = 1;
  }
  else
  {
    v15 = *(_BYTE *)(v11 + 196);
    v16 = v15 & 4;
    LOBYTE(v11) = v15 & 2;
  }
  *((_DWORD *)v7 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v11, 0, v14, v12, v16, v11, 1, *(_QWORD *)(a1 + 8), (__int64)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v13,
      dword_1C01F2D44);
  }
  IPSecTraceCapabilitiesV1(v7);
  IPSecTraceCapabilitiesV2(v7);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v19);
  v17 = (_QWORD *)qword_1C01F2FB8;
  if ( *(__int64 **)qword_1C01F2FB8 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v7 = &gIPSecItomIfDb;
  *((_QWORD *)v7 + 1) = v17;
  *v17 = v7;
  qword_1C01F2FB8 = (__int64)v7;
  return WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
}
