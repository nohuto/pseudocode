/*
 * XREFs of IppHandleWolContextEviction @ 0x1C0169D80
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C015B9B0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppTraceWolContext @ 0x1C016A4BC (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(PRTL_AVL_TABLE *a1, int a2, __int64 a3)
{
  _OWORD *v5; // rbx
  PRTL_AVL_TABLE i; // rax
  unsigned int j; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v9; // rsi
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-59h] BYREF
  int v11; // [rsp+28h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v13[5]; // [rsp+50h] [rbp-29h] BYREF

  v11 = a2;
  v5 = 0LL;
  memset(v13, 0, sizeof(v13));
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 96, NewIrql);
  for ( i = a1[110]; i != (PRTL_AVL_TABLE)(a1 + 110); v5 = 0LL )
  {
    v5 = i;
    if ( LODWORD(i->BalancedRoot.RightChild) == v11 )
      break;
    i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent;
  }
  if ( (dword_1C01E4FD8 & 8) != 0 )
    IppTraceWolContext(a1, v5, 4LL);
  if ( v5 )
  {
    v13[0] = *v5;
    v13[1] = v5[1];
    v13[2] = v5[2];
    v13[3] = v5[3];
    v13[4] = v5[4];
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  KeLowerIrql(NewIrql[0]);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 48, &LockHandle);
      while ( *((_DWORD *)a1 + 98) )
        ;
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
