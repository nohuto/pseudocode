/*
 * XREFs of IppGetNextAddress @ 0x1C000E9EC
 * Callers:
 *     IppUpdateWolForAllAddresses @ 0x1C0005074 (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C0005140 (IppSetWolParametersWorker.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C000E740 (IpFlcReturnNetworkAddressList.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppInterfaceRundown @ 0x1C00B56FC (IppInterfaceRundown.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0190C0C (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01914DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(
        volatile signed __int32 *a1,
        const void *a2,
        PRTL_AVL_TABLE *a3,
        PRTL_AVL_TABLE **a4)
{
  volatile signed __int32 *v4; // rdi
  unsigned int v5; // ebx
  const void *v7; // r12
  PRTL_AVL_TABLE *v8; // rsi
  PRTL_AVL_TABLE *v9; // rdi
  PRTL_AVL_TABLE *v10; // rax
  PRTL_AVL_TABLE *v11; // rbp
  PRTL_AVL_TABLE v12; // r8
  __int64 result; // rax
  __int64 AllocateRoutine_low; // r12
  unsigned int FreeRoutine; // ebp
  char *v16; // rax
  char *v17; // rdi
  KIRQL NewIrql; // [rsp+40h] [rbp-98h]
  unsigned int Size; // [rsp+44h] [rbp-94h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = a1 + 96;
  v5 = 0;
  v7 = a2;
  v8 = 0LL;
  Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement(v4 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement(v4 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement(v4 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  memset(RestartKey, 0, sizeof(RestartKey));
  v9 = *(PRTL_AVL_TABLE **)&RestartKey[2];
  while ( a3[1] )
  {
    v10 = v9;
    if ( !v9 )
      v10 = (PRTL_AVL_TABLE *)*a3;
    if ( v10 == a3 )
    {
      v9 = 0LL;
      *(_QWORD *)&RestartKey[2] = 0LL;
      v10 = 0LL;
    }
    else
    {
      v9 = (PRTL_AVL_TABLE *)*v10;
      *(_QWORD *)&RestartKey[2] = *v10;
    }
LABEL_9:
    if ( !v10 )
      goto LABEL_15;
    v11 = v10 - 9;
    if ( (!v7 || memcmp(v11[2]->BalancedRoot.Parent, v7, Size) > 0)
      && (!v8 || memcmp(v11[2]->BalancedRoot.Parent, v8[2]->BalancedRoot.Parent, Size) < 0) )
    {
      v8 = v11;
    }
  }
  AllocateRoutine_low = LODWORD((*a3)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*a3)->FreeRoutine;
  v16 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *a3,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v17 = v16;
  if ( v16 )
  {
    memmove(&RestartKey[4], &v16[AllocateRoutine_low], FreeRoutine);
    v7 = a2;
    v10 = (PRTL_AVL_TABLE *)(v17 - 32);
    v9 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    goto LABEL_9;
  }
LABEL_15:
  if ( v8 )
  {
    v12 = v8[4];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v12->BalancedRoot.Parent
                                      + (unsigned int)(LODWORD(v12->BalancedRoot.RightChild)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                      % HIDWORD(v12->BalancedRoot.RightChild)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v12->BalancedRoot.Balance, 2uLL);
  }
  else
  {
    v5 = -2147483622;
  }
  _InterlockedDecrement(a1 + 98);
  KeLowerIrql(NewIrql);
  result = v5;
  *a4 = v8;
  return result;
}
