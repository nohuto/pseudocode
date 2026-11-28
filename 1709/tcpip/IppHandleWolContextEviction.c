/*
 * XREFs of IppHandleWolContextEviction @ 0x1C01751A8
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C0165BE0 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppScheduleWolWorkItem @ 0x1C00A1394 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppTraceWolContext @ 0x1C01758F4 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *i; // rax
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
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), NewIrql);
  for ( i = *(__int64 **)(a1 + 880); i != (__int64 *)(a1 + 880); v5 = 0LL )
  {
    v5 = i;
    if ( *((_DWORD *)i + 4) == v11 )
      break;
    i = (__int64 *)*i;
  }
  if ( (dword_1C01F6F38 & 8) != 0 )
    IppTraceWolContext(a1, v5, 4LL);
  if ( v5 )
  {
    v13[0] = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    v13[3] = *((_OWORD *)v5 + 3);
    v13[4] = *((_OWORD *)v5 + 4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql[0]);
  if ( v5 )
  {
    for ( j = 0; j < DWORD1(v13[4]); ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v11,
                              (char *)&v13[j + 2] + 4,
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
      while ( *(_DWORD *)(a1 + 392) )
        ;
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, (__int64)&v13[j + 2] + 4);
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
