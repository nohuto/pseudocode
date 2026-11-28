/*
 * XREFs of IppHandleWolContextEviction @ 0x1C0159910
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C014E960 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppScheduleWolWorkItem @ 0x1C00AB608 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppTraceWolContext @ 0x1C0159DC8 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(PRTL_AVL_TABLE *a1, int a2, __int64 a3)
{
  _OWORD *v3; // rbx
  PRTL_AVL_TABLE i; // rax
  unsigned int j; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-59h] BYREF
  int v11; // [rsp+28h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v13[5]; // [rsp+50h] [rbp-29h] BYREF

  v3 = 0LL;
  v11 = a2;
  memset(v13, 0, sizeof(v13));
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 94, NewIrql);
  for ( i = a1[109]; i != (PRTL_AVL_TABLE)(a1 + 109); v3 = 0LL )
  {
    v3 = i;
    if ( LODWORD(i->BalancedRoot.RightChild) == v11 )
      break;
    i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent;
  }
  if ( (dword_1C01BECB8 & 8) != 0 )
    IppTraceWolContext(a1, v3, 4LL, v3 == 0LL ? 0xC0000225 : 0);
  if ( v3 )
  {
    v13[0] = *v3;
    v13[1] = v3[1];
    v13[2] = v3[2];
    v13[3] = v3[3];
    v13[4] = v3[4];
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(NewIrql[0]);
  if ( v3 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              HIWORD((*a1)[1].BalancedRoot.RightChild->RightChild->Parent)) )
        *(_DWORD *)(a3 + 60) = 1;
      RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (char *)&v13[j + 2] + 4);
      v9 = AddressOnInterfaceUnderLock;
      if ( AddressOnInterfaceUnderLock )
      {
        IppScheduleWolWorkItem(0LL, AddressOnInterfaceUnderLock, 64);
        IppDereferenceLocalAddress(v9);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
