/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel @ 0x1C01611B4
 * Callers:
 *     IppUpdatePathNotification @ 0x1C0161124 (IppUpdatePathNotification.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0161360 (IppUpdatePathNotificationWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

LONG __fastcall IppUpdatePathNotificationAtPassiveLevel(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v6; // rax
  _DWORD *v7; // rsi
  KIRQL NewIrql[16]; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v10[18]; // [rsp+40h] [rbp-D8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  memset(v10, 0, 0x88uLL);
  KeWaitForSingleObject((PVOID)(v4 + 184), Executive, 0, 0, 0LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 448), NewIrql);
  for ( i = *(PIO_WORKITEM **)(v3 + 464); i != (PIO_WORKITEM *)(v3 + 464); i = (PIO_WORKITEM *)*i )
  {
    v6 = i[3];
    if ( *((_QWORD *)v6 + 12)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v6 + 2) + 133) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 456));
      KeLowerIrql(NewIrql[0]);
      v10[0] = i[2];
      v10[14] = IppGetNextHopFromPath(a2);
      v7 = (_DWORD *)v10[14];
      IppFillPathInformation(a2, 0LL, (__int64)&v10[1], 0LL);
      (*((void (__fastcall **)(_QWORD *))i[3] + 12))(v10);
      if ( v7 )
      {
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
      }
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 448), NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 456));
  KeLowerIrql(NewIrql[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 184), 0);
}
