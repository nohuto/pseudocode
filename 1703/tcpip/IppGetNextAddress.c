/*
 * XREFs of IppGetNextAddress @ 0x1C0089B80
 * Callers:
 *     IpFlcReturnNetworkAddressList @ 0x1C0087230 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppInterfaceRundown @ 0x1C00A4C3C (IppInterfaceRundown.c)
 *     IppSetWolParametersWorker @ 0x1C00A6F60 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A7024 (IppUpdateWolForAllAddresses.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20 (IpSetAllDisconnectInterfaceParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0182260 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C0182B38 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(
        volatile signed __int32 *a1,
        const void *a2,
        PRTL_AVL_TABLE *a3,
        PRTL_AVL_TABLE **a4)
{
  volatile signed __int32 *v4; // rdi
  unsigned int v6; // ebx
  PRTL_AVL_TABLE *v9; // rsi
  unsigned int v10; // r15d
  PRTL_AVL_TABLE *v11; // rdi
  PRTL_AVL_TABLE *v12; // rax
  PRTL_AVL_TABLE *v13; // rbp
  __int64 result; // rax
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // ebp
  char *v17; // rax
  char *v18; // rdi
  KIRQL NewIrql; // [rsp+40h] [rbp-88h]
  unsigned int v20; // [rsp+44h] [rbp-84h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+68h] [rbp-60h] BYREF

  v4 = a1 + 96;
  v6 = 0;
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v20 = v10;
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
  v11 = *(PRTL_AVL_TABLE **)&RestartKey[2];
  while ( a3[1] )
  {
    v12 = v11;
    if ( !v11 )
      v12 = (PRTL_AVL_TABLE *)*a3;
    if ( v12 == a3 )
    {
      v11 = 0LL;
      *(_QWORD *)&RestartKey[2] = 0LL;
      v12 = 0LL;
    }
    else
    {
      v11 = (PRTL_AVL_TABLE *)*v12;
      *(_QWORD *)&RestartKey[2] = *v12;
    }
LABEL_9:
    if ( !v12 )
      goto LABEL_15;
    v13 = v12 - 9;
    if ( (!a2 || memcmp(v13[2]->BalancedRoot.Parent, a2, v10) > 0)
      && (!v9 || memcmp(v13[2]->BalancedRoot.Parent, v9[2]->BalancedRoot.Parent, v10) < 0) )
    {
      v9 = v13;
    }
  }
  AllocateRoutine_low = LODWORD((*a3)->AllocateRoutine);
  FreeRoutine = (unsigned int)(*a3)->FreeRoutine;
  v17 = (char *)RtlEnumerateGenericTableLikeADirectory(
                  *a3,
                  0LL,
                  0LL,
                  1u,
                  (PVOID *)&RestartKey[2],
                  RestartKey,
                  (char *)&RestartKey[4] - AllocateRoutine_low);
  v18 = v17;
  if ( v17 )
  {
    memmove(&RestartKey[4], &v17[AllocateRoutine_low], FreeRoutine);
    v10 = v20;
    v12 = (PRTL_AVL_TABLE *)(v18 - 32);
    v11 = *(PRTL_AVL_TABLE **)&RestartKey[2];
    goto LABEL_9;
  }
LABEL_15:
  if ( v9 )
    CarAcquireCacheAwareReference((__int64)v9[4], 1);
  else
    v6 = -2147483622;
  _InterlockedDecrement(a1 + 98);
  KeLowerIrql(NewIrql);
  result = v6;
  *a4 = v9;
  return result;
}
