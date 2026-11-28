/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C008BF30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFillNeighborParameters @ 0x1C0064CE4 (IppFillNeighborParameters.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppResetNeighborUnderLock @ 0x1C008BBA0 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008BE6C (IppFindOrCreateNeighborAtDpc.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C01DD178 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // r13
  __int64 v4; // r14
  _DWORD *v5; // r12
  __int64 v6; // rbp
  unsigned int v7; // edi
  unsigned int v8; // r15d
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v10; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v13; // rsi
  char v14; // bp
  unsigned int v15; // ebp
  __m128i *p_si128; // r15
  int v17; // eax
  bool v19; // dl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v21; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+48h] [rbp-50h] BYREF
  int v24; // [rsp+58h] [rbp-40h]
  int v25; // [rsp+5Ch] [rbp-3Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(void **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD **)(a1 + 72);
  v6 = v2 + 16;
  v21 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64))(v21 + 176))(v2 + 16);
  v24 = 1000;
  v25 = 1000;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v8 - 1 > 3 )
    return 3221225485LL;
  InterfaceByLuid = IppFindInterfaceByLuid(v21, (_QWORD *)v2);
  v10 = (__int64)InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  RtlAcquireReadLock(InterfaceByLuid + 94, NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((PRTL_AVL_TABLE *)v10, (char *)(v2 + 16));
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v4 )
    {
      *(_QWORD *)v4 = 6LL;
      v19 = (*(_BYTE *)(v10 + 392) & 2) != 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = v19;
      *(_WORD *)(v4 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 40) + 10LL);
    }
    if ( v3 )
      memmove(v3, (const void *)(*(_QWORD *)(v10 + 40) + 288LL), *(unsigned __int8 *)(*(_QWORD *)(v10 + 40) + 10LL));
    if ( v5 )
      *v5 = *(_DWORD *)(v10 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 384));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v10, 0LL, v6, v8);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 384));
    v13 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v13 )
    {
      v14 = 0;
      RtlAcquireWriteLock(v10 + 288, &LockHandle);
      if ( *(_DWORD *)(v13 + 64) == 1 )
      {
        *(_BYTE *)(v13 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v13, 0, 0);
        v14 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 )
        IppResolveNeighbor(v13, 0LL, 0);
      v15 = 0;
      p_si128 = &si128;
      while ( 1 )
      {
        v17 = *(_DWORD *)(v13 + 64);
        if ( v17 >= 5 || !v17 )
        {
LABEL_16:
          IppFillNeighborParameters(v13, (__int64)v3, v4, (__int64)v5);
          IppDereferenceNeighbor(v13);
          goto LABEL_17;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(p_si128->m128i_u32[0]) != -1073741749 )
        {
          ++v15;
          p_si128 = (__m128i *)((char *)p_si128 + 4);
          if ( v15 < 6 )
            continue;
        }
        goto LABEL_16;
      }
      IppDereferenceNeighbor(v13);
      v7 = -1073741496;
    }
    else
    {
      v7 = -1073741823;
    }
  }
LABEL_17:
  IppDereferenceInterface((PVOID)v10);
  return v7;
}
