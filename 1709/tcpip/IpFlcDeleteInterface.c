/*
 * XREFs of IpFlcDeleteInterface @ 0x1C0001680
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0001BA4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0001CD8 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteSitePrefixes @ 0x1C0001D74 (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C0001E04 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0001FD8 (IppGarbageCollectRoutes.c)
 *     IppDeleteMfes @ 0x1C0002134 (IppDeleteMfes.c)
 *     IppCleanupIpsServiceChain @ 0x1C00021BC (IppCleanupIpsServiceChain.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppAddInterfaceStats @ 0x1C0002330 (IppAddInterfaceStats.c)
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppSetOffloadEncapsulation @ 0x1C000CF3C (IppSetOffloadEncapsulation.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFlushDropQueue @ 0x1C00AB31C (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 *     IppRemoveCompartment @ 0x1C0178E58 (IppRemoveCompartment.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  _QWORD **v5; // rdx
  void **v6; // r8
  _QWORD **v7; // rdx
  void **v8; // rcx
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
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  char *v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  int v24; // [rsp+E4h] [rbp-24h]
  int *v25; // [rsp+E8h] [rbp-20h]
  int v26; // [rsp+F0h] [rbp-18h]
  int v27; // [rsp+F4h] [rbp-14h]
  int *v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+100h] [rbp-8h]
  int v30; // [rsp+104h] [rbp-4h]

  v2 = (_QWORD *)a1[1];
  v3 = (KSPIN_LOCK *)*v2;
  v4 = *(_QWORD *)(v2[14] + 64LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v2 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  v2[16] = *a1;
  ExAcquireFastMutex((PFAST_MUTEX)(v4 + 20264));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17752), &LockHandle);
  while ( *(_DWORD *)(v4 + 17760) )
    ;
  v5 = (_QWORD **)v2[19];
  if ( v5[1] != v2 + 19 || (v6 = (void **)v2[20], *v6 != v2 + 19) )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = v6;
  --*(_DWORD *)(v4 + 17784);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppAddInterfaceStats(v2, v4 + 20320);
  ExReleaseFastMutex((PFAST_MUTEX)(v4 + 20264));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17736), &v20);
  while ( *(_DWORD *)(v4 + 17744) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  KeAcquireInStackQueuedSpinLock(v2 + 48, &v19);
  while ( *((_DWORD *)v2 + 98) )
    ;
  *((_BYTE *)v2 + 400) |= 1u;
  IppResetAllMulticastGroups(v2);
  IppUnAddressInterfaceUnderLock(v2);
  IppCleanupIpsServiceChain(v2);
  KeReleaseInStackQueuedSpinLock(&v19);
  v7 = (_QWORD **)v2[21];
  if ( v7[1] != v2 + 21 || (v8 = (void **)v2[22], *v8 != v2 + 21) )
    __fastfail(3u);
  *v8 = v7;
  v7[1] = v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v20);
  IppDeleteMfes(v3, v2, 0LL);
  v10 = v2[40];
  v2[40] = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(_QWORD *)(*v2 + 40LL), v10, 0LL);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v2, 2LL);
  IppReassemblyInterfaceCleanup(v2);
  KeAcquireInStackQueuedSpinLock(v2 + 48, &v18);
  while ( *((_DWORD *)v2 + 98) )
    ;
  *((_BYTE *)v2 + 402) |= 0x40u;
  if ( (*((_BYTE *)v2 + 402) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&v18);
    IppSetOffloadEncapsulation(v2, 2LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v18);
  }
  IppNotifyInterfaceChangeToNlClients(v2, 2LL);
  IppNotifyInterfaceChange((_DWORD)v2, 0, 2, 0, 1);
  if ( hProvider > 5u
    && (qword_1C01EFB60 & 0x200000000000LL) != 0
    && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*v2 + 40LL) + 28LL);
    v13 = *(_DWORD *)v2[5];
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v22 = (char *)v2 + 52;
    v25 = &v15;
    v16 = v13;
    v28 = &v16;
    v23 = 16;
    v26 = 4;
    v29 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2C76, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface(v2);
  return 259LL;
}
