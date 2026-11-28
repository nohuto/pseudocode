/*
 * XREFs of IpFlcDeleteInterface @ 0x1C00B2240
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppSetOffloadEncapsulation @ 0x1C00A098C (IppSetOffloadEncapsulation.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00A5A1C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     IppGarbageCollectRoutes @ 0x1C00AC484 (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C00AC740 (IppGarbageCollectPaths.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C00B2654 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteSitePrefixes @ 0x1C00B26EC (IppDeleteSitePrefixes.c)
 *     IppDeleteMfes @ 0x1C00B276C (IppDeleteMfes.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B27E8 (IppCleanupIpsServiceChain.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     IppAddInterfaceStats @ 0x1C00B2A34 (IppAddInterfaceStats.c)
 *     IppFlushDropQueue @ 0x1C00BF934 (IppFlushDropQueue.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_Dsd @ 0x1C015A598 (WPP_SF_Dsd_ea_1C015A598.c)
 *     IppRemoveCompartment @ 0x1C0168864 (IppRemoveCompartment.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  _DWORD *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r8
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v9; // rdx
  int v10; // edx
  int v11; // r8d
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  int v17; // [rsp+30h] [rbp-69h] BYREF
  int v18; // [rsp+34h] [rbp-65h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+38h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+68h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+ACh] [rbp+13h]
  int *v26; // [rsp+B0h] [rbp+17h]
  int v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+BCh] [rbp+23h]
  int *v29; // [rsp+C0h] [rbp+27h]
  int v30; // [rsp+C8h] [rbp+2Fh]
  int v31; // [rsp+CCh] [rbp+33h]

  v1 = a1[1];
  v2 = *(_DWORD **)v1;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  *(_QWORD *)(v1 + 128) = *a1;
  ExAcquireFastMutex((PFAST_MUTEX)(v3 + 20256));
  RtlAcquireWriteLock(v3 + 17736, &LockHandle);
  v4 = *(_QWORD *)(v1 + 152);
  v5 = *(_QWORD **)(v1 + 160);
  if ( *(_QWORD *)(v4 + 8) != v1 + 152 || *v5 != v1 + 152 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(v3 + 17768);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppAddInterfaceStats(v1, v3 + 20312);
  ExReleaseFastMutex((PFAST_MUTEX)(v3 + 20256));
  RtlAcquireWriteLock(v3 + 17720, &v21);
  RtlAcquireWriteLock((__int64)(v2 + 36), &LockHandle);
  RtlAcquireWriteLock(v1 + 384, &v19);
  *(_BYTE *)(v1 + 400) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  IppCleanupIpsServiceChain(v1);
  KeReleaseInStackQueuedSpinLock(&v19);
  v6 = *(_QWORD *)(v1 + 168);
  v7 = *(_QWORD **)(v1 + 176);
  if ( *(_QWORD *)(v6 + 8) != v1 + 168 || *v7 != v1 + 168 )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  if ( v2[44]-- == 1 )
    IppRemoveCompartment(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v21);
  IppDeleteMfes(v2, v1, 0LL);
  v9 = *(_QWORD *)(v1 + 320);
  *(_QWORD *)(v1 + 320) = 0LL;
  if ( v9 )
    IppFlushDropQueue(*(_QWORD *)(*(_QWORD *)v1 + 40LL), v9, 0LL);
  IppGarbageCollectRoutes((__int64)v2);
  IppGarbageCollectPaths((__int64)v2);
  IppDeleteSitePrefixes(v2, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  RtlAcquireWriteLock(v1 + 384, &v19);
  *(_BYTE *)(v1 + 402) |= 0x40u;
  if ( (*(_BYTE *)(v1 + 402) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&v19);
    IppSetOffloadEncapsulation(v1, 2);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v19);
  }
  IppNotifyInterfaceChangeToNlClients(v1, 2);
  IppNotifyInterfaceChange((volatile signed __int32 *)v1, 0, 2, 0LL);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v10,
      v11,
      *(_DWORD *)(v1 + 8),
      *(_QWORD *)(v3 + 8),
      *(_DWORD *)(v1 + 8));
  }
  if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v12, 0x200000000000uLL) )
  {
    v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL);
    v15 = (const struct _TlgProvider_t *)**(unsigned int **)(v1 + 40);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v23 = v1 + 52;
    v26 = &v17;
    v29 = &v18;
    v18 = (int)v15;
    v24 = 16;
    v27 = 4;
    v30 = 4;
    TlgWrite(v15, &unk_1C01A2E6F, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface((PVOID)v1);
  return 259LL;
}
