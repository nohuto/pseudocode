/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00024D0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C000BCEC (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0239DC8 (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

__int64 __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // edi
  int v11; // ecx
  PDEVICE_OBJECT v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF
  char v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v14);
  v3 = IPSecSearchItomInterfaceOnLuid(v1 + 16);
  v15 = v3;
  v5 = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, "IPSecNlClientTaskOffloadDeleteInterface", 3221226021LL);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v9 = *(_QWORD **)(v5 + 8), *v9 != v5) )
    __fastfail(3u);
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v11, 2, 0, 0, 0, 0, 0, 0LL, v5);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v10,
      dword_1C01F2D44);
  }
  return IPSecDeRefItomIf(v12, &v15);
}
