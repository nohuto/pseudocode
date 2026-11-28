/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C007FCBC
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C007FBF0 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C005B700 (IN6ADDR_SETV4MAPPED.c)
 *     DereferenceAssignmentArray @ 0x1C005CF9C (DereferenceAssignmentArray.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetContinueEnumeratePortPool @ 0x1C007FE84 (InetContinueEnumeratePortPool.c)
 *     InetBeginEnumeratePortPool @ 0x1C009CB38 (InetBeginEnumeratePortPool.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // r14d
  __int64 result; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  IN_ADDR *v13; // rdx
  int v14; // eax
  __int16 v15; // r9
  __int64 v16; // r10
  __int16 v17; // cx
  __int64 v18; // r10
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  _QWORD *v24; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+58h] [rbp-40h]

  v5 = a3;
  LOBYTE(a3) = 1;
  result = InetBeginEnumeratePortPool(UdpPortPool, a2, a3, &v26);
  v9 = 0;
  if ( !result )
    return result;
  while ( 1 )
  {
    v10 = (unsigned int)*a4;
    v11 = result - 112;
    if ( (_DWORD)v10 == v5 )
      break;
    v12 = *(_QWORD *)(v11 + 96);
    if ( v12 )
    {
      v21 = *(_QWORD *)(v12 + 16);
      v13 = *(IN_ADDR **)v21;
      v14 = *(_DWORD *)(v21 + 8);
    }
    else
    {
      v13 = (IN_ADDR *)&in6addr_any;
      v14 = 0;
      if ( *(_WORD *)(*(_QWORD *)(v11 + 32) + 24LL) != 23 )
        v13 = (IN_ADDR *)&in4addr_any;
    }
    v15 = *(_WORD *)(v11 + 120);
    v16 = 28 * v10;
    v17 = *(_WORD *)(*(_QWORD *)(v11 + 32) + 24LL);
    v18 = a1 + v16;
    if ( v17 == 23 )
    {
      if ( (*(_BYTE *)(v11 + 20) & 0x20) != 0 )
      {
        IN6ADDR_SETV4MAPPED(v18, v13, v14, v15);
        goto LABEL_8;
      }
      v17 = 23;
    }
    INETADDR_SETSOCKADDR(v17, v18, (__int128 *)v13, v14, v15);
LABEL_8:
    if ( a2 )
    {
      *(_DWORD *)(32LL * (unsigned int)*a4 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 40));
      *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 8) = *(_QWORD *)(v11 + 88);
      *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 24) = *(_QWORD *)(v11 + 80);
      *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) = 0;
      *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^ (*(_DWORD *)(v11 + 20) >> 1)) & 1;
      if ( (*(_DWORD *)(v11 + 20) & 0x10) != 0 || (v20 = 1, *(_WORD *)(v11 + 124)) )
        v20 = 0;
      *(_BYTE *)(32LL * (unsigned int)*a4 + a2 + 4) = v20;
    }
    ++*a4;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 160);
      }
      else
      {
        *(_QWORD *)(v11 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v11 + 160));
      }
    }
    result = InetContinueEnumeratePortPool(UdpPortPool, v19, &v26);
    if ( !result )
      return v9;
  }
  UdpDereferenceEndpoint(result - 112);
  v22 = v28;
  RtlAcquireWriteLock(v28, &LockHandle);
  v23 = v26;
  v24 = v27;
  *v27 = v26;
  if ( v23 && (v23 & 3) == 0 )
    *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v24;
  DereferenceAssignmentArray(v22);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 261;
}
