/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C00A2FA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFillNeighborParameters @ 0x1C001EB70 (IppFillNeighborParameters.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00A3E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C01F001C (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // r13
  __int64 v4; // r14
  _DWORD *v5; // r12
  __int64 v6; // r15
  unsigned int v7; // edi
  unsigned int v8; // ebp
  __int64 v9; // r8
  __int64 InterfaceForThread; // rax
  __int64 v11; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v14; // rsi
  char v15; // bp
  unsigned int v16; // ebp
  __m128i *p_si128; // r15
  int v18; // eax
  bool v20; // dl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v22; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+48h] [rbp-50h] BYREF
  int v25; // [rsp+58h] [rbp-40h]
  int v26; // [rsp+5Ch] [rbp-3Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(void **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD **)(a1 + 72);
  v6 = v2 + 16;
  v22 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64))(v22 + 176))(v2 + 16);
  v25 = 1000;
  v26 = 1000;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v8 - 1 > 3 )
    return 3221225485LL;
  LOBYTE(v9) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v22, 0LL, v9, v2);
  v11 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock((volatile signed __int32 *)(InterfaceForThread + 384), NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v11, v2 + 16);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v4 )
    {
      *(_QWORD *)v4 = 6LL;
      v20 = (*(_BYTE *)(v11 + 400) & 2) != 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = v20;
      *(_WORD *)(v4 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 10LL);
    }
    if ( v3 )
      memmove(v3, (const void *)(*(_QWORD *)(v11 + 40) + 288LL), *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 10LL));
    if ( v5 )
      *v5 = *(_DWORD *)(v11 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v11, 0LL, v6, v8);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
    v14 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v14 )
    {
      v15 = 0;
      RtlAcquireWriteLock(v11 + 288, &LockHandle);
      if ( *(_DWORD *)(v14 + 64) == 1 )
      {
        *(_BYTE *)(v14 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v14, 0, 0);
        v15 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 )
        IppResolveNeighbor(v14, 0LL, 0);
      v16 = 0;
      p_si128 = &si128;
      while ( 1 )
      {
        v18 = *(_DWORD *)(v14 + 64);
        if ( v18 >= 5 || !v18 )
        {
LABEL_16:
          IppFillNeighborParameters(v14, (__int64)v3, v4, (__int64)v5);
          IppDereferenceNeighbor(v14);
          goto LABEL_17;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(p_si128->m128i_u32[0]) != -1073741749 )
        {
          ++v16;
          p_si128 = (__m128i *)((char *)p_si128 + 4);
          if ( v16 < 6 )
            continue;
        }
        goto LABEL_16;
      }
      IppDereferenceNeighbor(v14);
      v7 = -1073741496;
    }
    else
    {
      v7 = -1073741823;
    }
  }
LABEL_17:
  IppDereferenceInterface((PVOID)v11);
  return v7;
}
