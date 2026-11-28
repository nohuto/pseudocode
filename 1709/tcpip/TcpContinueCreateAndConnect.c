/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C008AFD8
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0123C80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C01384C0 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 SpinLock, int a2)
{
  unsigned int v2; // edi
  int v5; // esi
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  KSPIN_LOCK v8; // rdx
  unsigned __int16 v9; // cx
  __int64 result; // rax
  int *v11; // rcx
  __int64 v12; // rax
  int v13; // r14d
  KSPIN_LOCK v14; // rcx
  __int64 v15; // r9
  KSPIN_LOCK v16; // rax
  __int64 v17; // rcx
  KSPIN_LOCK v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  KSPIN_LOCK v21; // rcx
  PKSPIN_LOCK v22; // rcx
  ADDRESS_FAMILY *v23; // r10
  UCHAR v24; // al
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  _QWORD v31[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v32[14]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v33[2]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(SpinLock + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 512);
    }
    else
    {
      v22 = (PKSPIN_LOCK)(SpinLock + 512);
      *v22 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v22);
    }
  }
  v5 = -1073741536;
  *(_WORD *)(SpinLock + 122) &= ~1u;
  if ( !*(_BYTE *)(SpinLock + 501) )
    v5 = a2;
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  if ( InetWorkstationSku )
  {
    memset(v32, 0, 0x68uLL);
    v32[0] = *(_QWORD *)(SpinLock + 24);
    v6 = *(_QWORD *)(SpinLock + 16);
    v32[9] = 0x100000001LL;
    LODWORD(v32[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 96LL))(v32);
    if ( SLODWORD(v32[10]) >= 0 )
    {
      *(_WORD *)(SpinLock + 610) |= 8u;
      *(_WORD *)(SpinLock + 584) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats(SpinLock) >= 0 )
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(SpinLock + 688) + 48LL));
    }
  }
  v7 = *(_QWORD *)(SpinLock + 504);
  v8 = *(_QWORD *)(SpinLock + 16);
  *(_WORD *)(SpinLock + 618) = *(_WORD *)(v7 + 194);
  *(_DWORD *)(SpinLock + 116) ^= (*(_DWORD *)(SpinLock + 116) ^ (32 * *(unsigned __int8 *)(v7 + 240))) & 0x20;
  if ( *(_QWORD *)(v7 + 200) == v8 )
  {
    *(_DWORD *)(SpinLock + 116) &= ~0x10u;
  }
  else
  {
    v11 = *(int **)(SpinLock + 744);
    v31[2] = 0LL;
    v31[0] = *(_QWORD *)(v8 + 40);
    v12 = *(_QWORD *)(v8 + 48);
    v13 = *v11;
    v31[1] = v11;
    (*(void (__fastcall **)(_QWORD *))(v12 + 256))(v31);
    v14 = *(_QWORD *)(SpinLock + 16);
    v15 = *(_QWORD *)(v14 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v14);
    }
    v16 = *(_QWORD *)(SpinLock + 504);
    v17 = *(_QWORD *)(v16 + 200);
    if ( *(_QWORD *)(v16 + 216) == v17 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1LL);
    v18 = *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 200LL);
    *(_DWORD *)(SpinLock + 116) |= 0x10u;
    *(_QWORD *)(SpinLock + 16) = v18;
    v30 = 0LL;
    v29 = 0LL;
    v28 = *(_QWORD *)(v18 + 40);
    v19 = *(_QWORD *)(v18 + 48);
    LODWORD(v30) = v13;
    v20 = (*(__int64 (__fastcall **)(__int64 *))(v19 + 248))(&v28);
    v21 = v29;
    if ( v20 < 0 )
      v21 = 0LL;
    *(_QWORD *)(SpinLock + 744) = v21;
    if ( !v21 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v33[0] = SpinLock;
        v33[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 504) + 156LL));
        v24 = SOCKADDR_SIZE(*v23);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v33,
          v24,
          v27,
          v25,
          v26,
          0,
          0,
          v13,
          SpinLock);
      }
      v5 = -1073741564;
    }
  }
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  v9 = 556;
  if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) == 23 )
    v9 = 1240;
  *(_DWORD *)(SpinLock + 164) = v9 - 20;
  result = *(_BYTE *)(*(_QWORD *)(SpinLock + 504) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  v2 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  return result;
}
