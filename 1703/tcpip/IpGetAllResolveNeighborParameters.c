/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C00948F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C00705F8 (IppFillNeighborParameters.c)
 *     IppResetNeighborUnderLock @ 0x1C0087170 (IppResetNeighborUnderLock.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0094AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C0204294 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  _QWORD *v2; // rsi
  void *v3; // r13
  __int64 v4; // r14
  _DWORD *v5; // r12
  _QWORD *v6; // rbp
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // r15d
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v11; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v14; // rsi
  char v15; // r15
  unsigned int v16; // ebp
  unsigned int *v17; // r15
  int v18; // eax
  bool v20; // dl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v22; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v24[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+54h] [rbp-44h]
  __int64 v26; // [rsp+5Ch] [rbp-3Ch]

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(void **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD **)(a1 + 72);
  v6 = v2 + 2;
  v22 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v22 + 176))(v2 + 2);
  v8 = 0;
  v24[0] = 1;
  v9 = v7;
  v25 = 0x3E8000003E8LL;
  v26 = 0x3E8000003E8LL;
  v24[1] = 10;
  v24[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v22, 0LL, 1, v2);
  v11 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock(InterfaceForThread + 96, NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v11, v2 + 2);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v4 )
    {
      *(_QWORD *)v4 = 6LL;
      v20 = (v11[100] & 2) != 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = v20;
      *(_WORD *)(v4 + 10) = *(unsigned __int8 *)(*((_QWORD *)v11 + 5) + 10LL);
    }
    if ( v3 )
      memmove(v3, (const void *)(*((_QWORD *)v11 + 5) + 288LL), *(unsigned __int8 *)(*((_QWORD *)v11 + 5) + 10LL));
    if ( v5 )
      *v5 = *((_DWORD *)v11 + 2);
    _InterlockedDecrement(v11 + 98);
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v11, 0LL, v6, v9);
    _InterlockedDecrement(v11 + 98);
    v14 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v14 )
    {
      v15 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 36, &LockHandle);
      while ( *((_DWORD *)v11 + 74) )
        ;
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
        IppResolveNeighbor(v14, 0LL, 0, 1);
      v16 = 0;
      v17 = v24;
      while ( 1 )
      {
        v18 = *(_DWORD *)(v14 + 64);
        if ( v18 >= 5 || !v18 )
        {
LABEL_18:
          IppFillNeighborParameters(v14, (__int64)v3, v4, (__int64)v5);
          IppDereferenceNeighbor(v14);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(*v17) != -1073741749 )
        {
          ++v16;
          ++v17;
          if ( v16 < 7 )
            continue;
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v14);
      v8 = -1073741496;
    }
    else
    {
      v8 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v11);
  return v8;
}
