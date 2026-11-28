/*
 * XREFs of IpFlcDeleteInterface @ 0x1C00B6600
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppSetOffloadEncapsulation @ 0x1C008D5A0 (IppSetOffloadEncapsulation.c)
 *     IppResetAllMulticastGroups @ 0x1C0094C98 (IppResetAllMulticastGroups.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C00B6B68 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteSitePrefixes @ 0x1C00B6C04 (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C00B6C84 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C00B6E5C (IppGarbageCollectRoutes.c)
 *     IppDeleteMfes @ 0x1C00B6FC0 (IppDeleteMfes.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B7048 (IppCleanupIpsServiceChain.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B70B4 (IppUnAddressInterfaceUnderLock.c)
 *     IppAddInterfaceStats @ 0x1C00B71B4 (IppAddInterfaceStats.c)
 *     IppFlushDropQueue @ 0x1C00BA9A0 (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 *     IppRemoveCompartment @ 0x1C016D7C8 (IppRemoveCompartment.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+98h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  int v24; // [rsp+E4h] [rbp-24h]
  int *v25; // [rsp+E8h] [rbp-20h]
  int v26; // [rsp+F0h] [rbp-18h]
  int v27; // [rsp+F4h] [rbp-14h]
  int *v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+100h] [rbp-8h]
  int v30; // [rsp+104h] [rbp-4h]

  v2 = a1[1];
  v3 = *(KSPIN_LOCK **)v2;
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 112) + 64LL);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqq(
      (_DWORD)a1,
      (unsigned int)&IP_INTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v2 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  *(_QWORD *)(v2 + 128) = *a1;
  ExAcquireFastMutex((PFAST_MUTEX)(v4 + 20280));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17760), &LockHandle);
  while ( *(_DWORD *)(v4 + 17768) )
    ;
  v5 = *(_QWORD *)(v2 + 152);
  v6 = *(_QWORD **)(v2 + 160);
  if ( *(_QWORD *)(v5 + 8) != v2 + 152 || *v6 != v2 + 152 )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 17792);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppAddInterfaceStats(v2, v4 + 20336);
  ExReleaseFastMutex((PFAST_MUTEX)(v4 + 20280));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17744), &v20);
  while ( *(_DWORD *)(v4 + 17752) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &v19);
  while ( *(_DWORD *)(v2 + 392) )
    ;
  *(_BYTE *)(v2 + 400) |= 1u;
  IppResetAllMulticastGroups((_QWORD *)v2);
  IppUnAddressInterfaceUnderLock(v2);
  IppCleanupIpsServiceChain(v2);
  KeReleaseInStackQueuedSpinLock(&v19);
  v7 = *(_QWORD *)(v2 + 168);
  v8 = *(_QWORD **)(v2 + 176);
  if ( *(_QWORD *)(v7 + 8) != v2 + 168 || *v8 != v2 + 168 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v20);
  IppDeleteMfes(v3, v2, 0LL);
  v10 = *(_QWORD *)(v2 + 320);
  *(_QWORD *)(v2 + 320) = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(_QWORD *)(*(_QWORD *)v2 + 40LL), v10, 0LL);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v2, 2LL);
  IppReassemblyInterfaceCleanup(v2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &v18);
  while ( *(_DWORD *)(v2 + 392) )
    ;
  *(_BYTE *)(v2 + 402) |= 0x40u;
  if ( (*(_BYTE *)(v2 + 402) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&v18);
    IppSetOffloadEncapsulation(v2, 2);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v18);
  }
  IppNotifyInterfaceChangeToNlClients(v2, 2);
  IppNotifyInterfaceChange(v2, 0, 2, 0LL, 1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL);
    v13 = **(_DWORD **)(v2 + 40);
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v22 = v2 + 52;
    v25 = &v15;
    v28 = &v16;
    v16 = v13;
    v23 = 16;
    v26 = 4;
    v29 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AEDC3, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface((PVOID)v2);
  return 259LL;
}
