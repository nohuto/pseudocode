/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C01178C0
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BE80 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C758 (InetBeginEnumeratePortPool.c)
 *     DereferenceAssignmentArray @ 0x1C00A1C10 (DereferenceAssignmentArray.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00ACB40 (TcpGetPortPoolInCurrentCompartment.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     INETADDR_SETANY @ 0x1C0117738 (INETADDR_SETANY.c)
 *     InetContinueEnumeratePortPool @ 0x1C019FF1C (InetContinueEnumeratePortPool.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // si
  __int64 v14; // rax
  int v15; // r9d
  __int128 *v16; // r8
  __int64 v17; // rax
  PKSPIN_LOCK v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v23; // [rsp+48h] [rbp-60h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-50h]

  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)&v23);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 112;
      v12 = (KSPIN_LOCK *)(v10 - 112);
      if ( *a5 == a4 )
        break;
      v13 = KeAcquireSpinLockRaiseToDpc(v12);
      v14 = *(_QWORD *)(v11 + 88);
      if ( v14 )
      {
        v17 = *(_QWORD *)(v14 + 16);
        v16 = *(__int128 **)v17;
        v15 = *(_DWORD *)(v17 + 8);
      }
      else
      {
        v15 = 0;
        v16 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL) != 23 )
          v16 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL),
        a1 + 56LL * (unsigned int)*a5,
        v16,
        v15,
        *(_WORD *)(v11 + 106));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        memset((void *)(a2 + 32LL * (unsigned int)*a5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 32));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v11 + 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v11 + 64);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (~*(_BYTE *)(v11 + 177) & 0x40) != 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)v11, v13);
      TcpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, &v23);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceEndpoint((__int64)v12);
    v18 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v18 + 2) )
      ;
    v19 = v23;
    v20 = v24;
    *v24 = v23;
    if ( v19 && (v19 & 3) == 0 )
      *(_QWORD *)((v19 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v20;
    DereferenceAssignmentArray((__int64)v18);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
