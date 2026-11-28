/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C00107E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFillNeighborParameters @ 0x1C00109E0 (IppFillNeighborParameters.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C00112E4 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0011334 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C0217578 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // r13
  __int64 v4; // r14
  _DWORD *v5; // r12
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  unsigned int v10; // r15d
  __int64 InterfaceForThread; // rax
  __int64 v12; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v15; // rsi
  char v16; // r15
  __int64 v17; // r9
  unsigned int v18; // ebp
  unsigned int *v19; // r15
  int v20; // eax
  bool v22; // dl
  KIRQL NewIrql; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v26[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v27; // [rsp+54h] [rbp-44h]
  __int64 v28; // [rsp+5Ch] [rbp-3Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(void **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD **)(a1 + 72);
  v6 = v2 + 16;
  v24 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = (*(__int64 (__fastcall **)(__int64))(v24 + 176))(v2 + 16);
  v9 = 0;
  v26[0] = 1;
  v10 = v7;
  v27 = 0x3E8000003E8LL;
  v28 = 0x3E8000003E8LL;
  v26[1] = 10;
  v26[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  LOBYTE(v8) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v24, 0LL, v8, v2);
  v12 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(InterfaceForThread + 384));
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v12, v2 + 16);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v4 )
    {
      *(_QWORD *)v4 = 6LL;
      v22 = (*(_BYTE *)(v12 + 400) & 2) != 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = v22;
      *(_WORD *)(v4 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v12 + 40) + 10LL);
    }
    if ( v3 )
      memmove(v3, (const void *)(*(_QWORD *)(v12 + 40) + 296LL), *(unsigned __int8 *)(*(_QWORD *)(v12 + 40) + 10LL));
    if ( v5 )
      *v5 = *(_DWORD *)(v12 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
    KeLowerIrql(NewIrql);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v12, 0LL, v6, v10);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
    v15 = NeighborAtDpc;
    KeLowerIrql(NewIrql);
    if ( v15 )
    {
      v16 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 288), &LockHandle);
      while ( *(_DWORD *)(v12 + 296) )
        ;
      if ( *(_DWORD *)(v15 + 64) == 1 )
      {
        *(_BYTE *)(v15 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v15, 0LL, 0LL);
        v16 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v16 )
      {
        LOBYTE(v17) = 1;
        IppResolveNeighbor(v15, 0LL, 0LL, v17);
      }
      v18 = 0;
      v19 = v26;
      while ( 1 )
      {
        v20 = *(_DWORD *)(v15 + 64);
        if ( v20 >= 5 || !v20 )
        {
LABEL_18:
          IppFillNeighborParameters(v15, v3, v4, v5);
          IppDereferenceNeighbor(v15);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(*v19) != -1073741749 )
        {
          ++v18;
          ++v19;
          if ( v18 < 7 )
            continue;
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v15);
      v9 = -1073741496;
    }
    else
    {
      v9 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v12);
  return v9;
}
