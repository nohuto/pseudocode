/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C007A72C
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C007A660 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C0003478 (DereferenceAssignmentArray.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     InetContinueEnumeratePortPool @ 0x1C007A898 (InetContinueEnumeratePortPool.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007A9C0 (UdpGetPortPoolInCurrentCompartment.c)
 *     INET_ADDR_UNSPECIFIED @ 0x1C0083AAC (INET_ADDR_UNSPECIFIED.c)
 *     InetBeginEnumeratePortPool @ 0x1C00856A8 (InetBeginEnumeratePortPool.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 PortPoolInCurrentCompartment; // rax
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  __int128 *v16; // r9
  unsigned int v17; // ecx
  char v18; // cl
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+58h] [rbp-40h]

  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  LOBYTE(v9) = 1;
  v10 = PortPoolInCurrentCompartment;
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, v9, &v24);
  v12 = 0;
  if ( result )
  {
    while ( 1 )
    {
      v13 = (unsigned int)*a4;
      v14 = result - 112;
      if ( (_DWORD)v13 == a3 )
        break;
      v15 = *(_QWORD *)(v14 + 96);
      if ( v15 )
      {
        v19 = *(_QWORD *)(v15 + 16);
        v16 = *(__int128 **)v19;
        v17 = *(_DWORD *)(v19 + 8);
      }
      else
      {
        v16 = (__int128 *)INET_ADDR_UNSPECIFIED(*(unsigned __int16 *)(*(_QWORD *)(v14 + 32) + 24LL));
        v17 = 0;
      }
      InetSetSockAddr(
        *(_WORD *)(*(_QWORD *)(v14 + 32) + 24LL),
        (*(_BYTE *)(v14 + 20) & 0x20) != 0,
        a1 + 28 * v13,
        v16,
        v17,
        *(_WORD *)(v14 + 120));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v14 + 40));
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 8) = *(_QWORD *)(v14 + 88);
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 24) = *(_QWORD *)(v14 + 80);
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^ (*(_DWORD *)(v14 + 20) >> 1)) & 1;
        if ( (*(_DWORD *)(v14 + 20) & 0x10) != 0 || (v18 = 1, *(_WORD *)(v14 + 124)) )
          v18 = 0;
        *(_BYTE *)(32LL * (unsigned int)*a4 + a2 + 4) = v18;
      }
      ++*a4;
      UdpDereferenceEndpoint(v14);
      result = InetContinueEnumeratePortPool(v10, &v24);
      if ( !result )
        return v12;
    }
    UdpDereferenceEndpoint(result - 112);
    v20 = v26;
    RtlAcquireWriteLock(v26, &LockHandle);
    v21 = v24;
    v22 = v25;
    *v25 = v24;
    if ( v21 && (v21 & 3) == 0 )
      *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v22;
    DereferenceAssignmentArray(v20);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 261;
  }
  return result;
}
