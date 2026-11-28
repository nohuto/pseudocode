/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel @ 0x1C01567D4
 * Callers:
 *     IppUpdatePathNotification @ 0x1C0156744 (IppUpdatePathNotification.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0156960 (IppUpdatePathNotificationWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppFillPathInformation @ 0x1C00B4C54 (IppFillPathInformation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

LONG __fastcall IppUpdatePathNotificationAtPassiveLevel(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v6; // rax
  _DWORD *v7; // rsi
  KIRQL NewIrql[16]; // [rsp+30h] [rbp-D8h] BYREF
  PIO_WORKITEM v10; // [rsp+40h] [rbp-C8h] BYREF
  char v11[96]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 NextHopFromPath; // [rsp+A8h] [rbp-60h]

  v3 = *(_QWORD *)(a1 + 120);
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  KeWaitForSingleObject((PVOID)(v4 + 184), Executive, 0, 0, 0LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), NewIrql);
  for ( i = *(PIO_WORKITEM **)(v3 + 472); i != (PIO_WORKITEM *)(v3 + 472); i = (PIO_WORKITEM *)*i )
  {
    v6 = i[3];
    if ( *((_QWORD *)v6 + 12)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v6 + 2) + 135) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
      KeLowerIrql(NewIrql[0]);
      v10 = i[2];
      NextHopFromPath = IppGetNextHopFromPath(a2);
      v7 = (_DWORD *)NextHopFromPath;
      IppFillPathInformation(a2, 0LL, (__int64)v11, 0LL);
      (*((void (__fastcall **)(PIO_WORKITEM *))i[3] + 12))(&v10);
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
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 456), NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 464));
  KeLowerIrql(NewIrql[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 184), 0);
}
