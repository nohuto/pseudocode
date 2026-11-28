/*
 * XREFs of UdpContinueSetDestinationEndpoint @ 0x1C0136558
 * Callers:
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C01373FC (UdpSetDestinationOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall UdpContinueSetDestinationEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int8 a6)
{
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[7]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v20[16]; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( a2 )
    InetQueryPathInfoAf(a3, a2, 0LL, *(_QWORD *)(a1 + 64), (__int64)v20, 0LL);
  RtlAcquireWriteLock(a1, &LockHandle);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a1 + 256);
    v11 = *(unsigned __int16 *)(a1 + 120);
    *(_DWORD *)(a1 + 252) = HIDWORD(v20[14]);
    *(_QWORD *)(a1 + 256) = v20[13];
    *(_DWORD *)(a1 + 248) = *(_DWORD *)(a2 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                                     *(unsigned __int16 *)(a3 + 24),
                                                     v11,
                                                     a5);
  }
  v12 = *(_QWORD *)(a1 + 240);
  *(_QWORD *)(a1 + 240) = a2;
  v13 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 264) = a3;
  if ( a4 && a4 != *(_QWORD *)(a1 + 96) )
    a4 = _InterlockedExchange64((volatile __int64 *)(a1 + 96), a4);
  v14 = (*(_DWORD *)(a1 + 20) ^ (a6 << 11)) & 0x800;
  *(_WORD *)(a1 + 232) = a5;
  *(_DWORD *)(a1 + 20) ^= v14;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a3 + 48) + 160LL))(v10);
  if ( v12 )
  {
    v17[0] = v12;
    v17[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 80LL))(v17);
    if ( v13 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v13);
  }
  if ( a4 )
  {
    v15 = *(_QWORD *)(a1 + 104);
    memset(&v19[1], 0, 0x28uLL);
    v19[0] = *(_QWORD *)(v15 + 40);
    v16 = *(_QWORD *)(v15 + 48);
    v19[3] = a4;
    (*(void (__fastcall **)(_QWORD *))(v16 + 184))(v19);
  }
}
